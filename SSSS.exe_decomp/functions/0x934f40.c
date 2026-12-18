// rea decompile_all
// name: FUN_00934f40
// address: 0x934f40
// body: available
// range: 0x934f40-0x9352f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00934f40(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puVar6;
  bool bVar7;
  undefined8 uVar8;
  code *pcVar9;
  code *local_2c [4];
  code *local_1c;
  code *local_18;
  code *local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x10) != 1) {
    FUN_00934180(in_ECX + 0x14,&DAT_01ffd4b8);
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(undefined4 *)(in_ECX + 0x778) = 1;
    FUN_00931410();
    FUN_0091ebbb(0,"E08020501M: This movie is not playable on this platform.");
    return 0;
  }
  bVar7 = *(int *)(in_ECX + 0xc) != 0;
  local_14 = (code *)0x0;
  local_10 = 0;
  local_c = 0;
  if (!bVar7) {
    FUN_0091f26e(*(undefined4 *)(in_ECX + 0x73c),*(undefined4 *)(in_ECX + 0x740),local_2c + 6);
  }
  iVar1 = *(int *)(in_ECX + 0x304);
  *(undefined4 *)(in_ECX + 0x300) = *(undefined4 *)(in_ECX + 0x524);
  if (iVar1 != 0) {
    if (bVar7) {
      iVar1 = FUN_00e6da91(*(undefined4 *)(in_ECX + 0xc),iVar1,"CriMvEasy: SubtitleBuffer");
    }
    else {
      iVar1 = FUN_0091f285(local_2c + 6,iVar1,4);
    }
    *(int *)(in_ECX + 0x568) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(in_ECX + 0x778) = 1;
      FUN_00931410();
      FUN_0091ebbb(0,"E07020101M: Failed allocate subtitle buffer.");
      return 0;
    }
  }
  if (bVar7) {
    iVar1 = FUN_0093f820(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x14);
    if (iVar1 != 1) {
      *(undefined4 *)(in_ECX + 0x778) = 1;
      FUN_00931410();
      FUN_0091ebbb(0,"E07020201M: Failed criMvPly_AllocateWorkBuffer().");
      return 0;
    }
  }
  else {
    uVar2 = FUN_0093dc50(*(undefined4 *)(in_ECX + 8));
    uVar3 = FUN_0091f285(local_2c + 6,uVar2,4);
    iVar1 = FUN_0093e5e0(*(undefined4 *)(in_ECX + 8),uVar3,uVar2,in_ECX + 0x14);
    if (iVar1 != 1) {
      *(undefined4 *)(in_ECX + 0x778) = 1;
      FUN_00931410();
      FUN_0091ebbb(0,"E10052101M: Failed criMvPly_AllocateWorkBufferWithWork().");
      return 0;
    }
  }
  iVar1 = *(int *)(in_ECX + 0x78);
  if ((iVar1 != -1) && (*(int *)(in_ECX + 0x444) != 0)) {
    local_2c[0] = FUN_009339a0;
    local_2c[1] = FUN_00933be0;
    local_2c[2] = FUN_00933cc0;
    local_2c[3] = FUN_00933920;
    local_1c = FUN_00933a20;
    local_18 = FUN_00933b00;
    if (bVar7) {
      uVar2 = *(undefined4 *)(in_ECX + 0xc);
    }
    else {
      uVar2 = FUN_00e6dbad(local_10,((int)local_14 - local_10) + local_c);
    }
    *(undefined4 *)(in_ECX + 0x74c) = uVar2;
    *(undefined4 *)(in_ECX + 0x4fc) = *(undefined4 *)(in_ECX + iVar1 * 0x14 + 0x80);
    uVar8 = FUN_009313a0();
    *(int *)(in_ECX + 0x500) = (int)uVar8;
    *(int *)(in_ECX + 0x518) = iVar1;
    iVar1 = (**(code **)**(undefined4 **)(in_ECX + 0x444))
                      (*(undefined4 *)(in_ECX + 0x74c),(int)uVar8,
                       *(undefined4 *)((int)((ulonglong)uVar8 >> 0x20) + 0x7c));
    if (iVar1 == 0) {
      FUN_00933570("E07020102M: Failed create SoundOutput.");
      return 0;
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x444) + 8))();
    if (iVar1 == 0) {
      pcVar4 = *(code **)(**(int **)(in_ECX + 0x444) + 0xc);
      pcVar9 = FUN_00933920;
    }
    else {
      pcVar4 = *(code **)(**(int **)(in_ECX + 0x444) + 0x10);
      pcVar9 = FUN_009339a0;
    }
    (*pcVar4)(pcVar9);
    iVar1 = FUN_009324c0(in_ECX + 0x14);
    if (iVar1 == 1) {
      iVar1 = FUN_00932550();
      if (iVar1 != 1) {
        FUN_00933570("E07020202M: Failed attach Center Voice.");
        return 0;
      }
    }
    iVar1 = 1;
    puVar6 = (undefined4 *)(in_ECX + 0x448);
    do {
      iVar5 = FUN_00932500(in_ECX + 0x14,iVar1);
      if (iVar5 == 1) {
        iVar5 = FUN_00932680(*(undefined4 *)(in_ECX + 0x74c),iVar1);
        if (iVar5 != 1) {
          FUN_00933570("E08012401M: Failed attach SubAudio handle.");
          return 0;
        }
        local_8 = *(undefined4 *)(in_ECX + 0x80 + puVar6[0x32] * 0x14);
        iVar5 = (*(code *)**(undefined4 **)*puVar6)
                          (*(undefined4 *)(in_ECX + 0x74c),local_8,
                           *(undefined4 *)(in_ECX + puVar6[0x32] * 0x14 + 0x7c));
        if (iVar5 == 0) {
          FUN_00933570("E08012402M: Failed create SoundOutput.");
          return 0;
        }
        iVar5 = (**(code **)(*(int *)*puVar6 + 8))();
        if (iVar5 == 0) {
          pcVar4 = local_2c[iVar1 + 3];
          if (pcVar4 == (code *)0x0) {
            FUN_00933570("E2014030801M: Internal Error.");
            return 0;
          }
          pcVar9 = *(code **)(*(int *)*puVar6 + 0xc);
        }
        else {
          pcVar4 = local_2c[iVar1];
          if (pcVar4 == (code *)0x0) {
            FUN_00933570("E2014030802M: Internal Error.");
            return 0;
          }
          pcVar9 = *(code **)(*(int *)*puVar6 + 0x10);
        }
        (*pcVar9)(pcVar4);
      }
      iVar1 = iVar1 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar1 < 3);
  }
  *(undefined4 *)(in_ECX + 0x348) = 1;
  return 1;
}

