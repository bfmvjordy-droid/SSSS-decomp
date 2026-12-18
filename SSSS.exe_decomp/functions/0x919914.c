// rea decompile_all
// name: FUN_00919914
// address: 0x919914
// body: available
// range: 0x919914-0x919ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00919914(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 *local_8;
  
  puVar1 = param_1;
  FUN_00924750(*param_1);
  iVar6 = param_2;
  iVar2 = FUN_009262c0(*puVar1,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x14),0,0,
                       &local_30);
  if (iVar2 == 0) {
    FUN_00924920(*puVar1,&param_1);
    FUN_00924960(*puVar1,&local_8);
    if ((int)DAT_01ffce88 < (int)param_1) {
      pcVar10 = "E2010031001:The number of audio channels (%d ch) is not same as mixer\'s (%d ch).";
      local_8 = param_1;
      puVar11 = DAT_01ffce88;
    }
    else {
      if (local_8 == DAT_01ffce8c) {
        FUN_00924ae0(*puVar1,&local_20,&local_10,&local_24);
        FUN_00924b50(*puVar1,&local_18,&local_1c,&local_c,&local_14);
        local_28 = (int)local_14 >> 0x1f;
        local_2c = local_14;
        uVar3 = (local_c - local_18) + 1;
        uVar4 = uVar3 * 0x400;
        uVar5 = uVar4 - local_1c;
        iVar6 = uVar5 - local_14;
        iVar7 = (((((((((int)local_c >> 0x1f) - ((int)local_18 >> 0x1f)) -
                     (uint)(local_c < local_18)) + (uint)(0xfffffffe < local_c - local_18)) * 0x400
                   | uVar3 >> 0x16) - ((int)local_1c >> 0x1f)) - (uint)(uVar4 < local_1c)) -
                local_28) - (uint)(uVar5 < local_14);
        uVar9 = __alldiv(puVar1[4],puVar1[5],0x400,0);
        uVar3 = (uint)uVar9;
        iVar2 = (int)local_10 >> 0x1f;
        if ((iVar7 < 0) || ((iVar7 < 1 && (iVar6 == 0)))) {
          uVar4 = local_20 * 0x400 - local_24;
          uVar5 = uVar4 - local_10;
          iVar8 = ((((((int)local_20 >> 0x1f) << 10 | local_20 >> 0x16) - ((int)local_24 >> 0x1f)) -
                   (uint)(local_20 * 0x400 < local_24)) - iVar2) - (uint)(uVar4 < local_10);
        }
        else {
          local_c = local_c + 1;
          uVar4 = local_c * 0x400 - local_10;
          uVar5 = uVar4 - local_2c;
          iVar8 = ((((((int)local_c >> 0x1f) << 10 | local_c >> 0x16) - iVar2) -
                   (uint)(local_c * 0x400 < local_10)) - local_28) - (uint)(uVar4 < local_2c);
        }
        puVar1[4] = 0;
        puVar1[5] = 0;
        FUN_00924bd0(*puVar1,local_10,iVar2,uVar5 + uVar3 * -0x400,
                     (iVar8 - ((int)((ulonglong)uVar9 >> 0x20) << 10 | uVar3 >> 0x16)) -
                     (uint)(uVar5 < uVar3 * 0x400));
        FUN_00924710(*puVar1,DAT_01ffce94,DAT_01ffce98);
        puVar1[6] = iVar6;
        puVar1[7] = iVar7;
        FUN_009217bb(param_2,local_30);
        return param_2;
      }
      pcVar10 = 
      "E2010031002:The sampling rate of audio data (%d Hz) is not same as mixer\'s (%d Hz).";
      puVar11 = DAT_01ffce8c;
    }
    FUN_0091ebed(0,pcVar10,local_8,puVar11);
  }
  else {
    FUN_0091ebd3(0,"E2010020850:Failed to decode HCA-MX header. (err = %d)",iVar2);
  }
  *(undefined1 *)((int)puVar1 + 0x61) = 1;
  return iVar6;
}

