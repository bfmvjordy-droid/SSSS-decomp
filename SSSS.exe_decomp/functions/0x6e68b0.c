// rea decompile_all
// name: FUN_006e68b0
// address: 0x6e68b0
// body: available
// range: 0x6e68b0-0x6e6ab1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e68b0(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int in_ECX;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_00607c90();
  iVar4 = FUN_006cfd30();
  if (iVar4 < 3) {
    return;
  }
  iVar4 = FUN_006cfd30();
  if (6 < iVar4) {
    return;
  }
  if (((*(char *)(in_ECX + 0x244) != '\0') &&
      (iVar4 = FUN_0051c750(*(undefined4 *)(in_ECX + 0x24c)), iVar4 != 0)) &&
     (cVar3 = FUN_005f6210(), cVar3 == '\0')) {
    return;
  }
  FUN_00412980();
  local_8 = FUN_00404980(0);
  local_10 = FUN_00404940();
  FUN_00414670();
  iVar4 = thunk_FUN_005bc7f0();
  local_14 = FUN_00505350();
  if (((iVar4 != 0) && (local_14 != 0)) &&
     ((iVar4 = FUN_006dcc60(), iVar4 != -1 || (cVar3 = FUN_006dcc90(), cVar3 != '\0')))) {
    uVar5 = FUN_007a24c0(0x4f);
    FUN_0041c560(local_8,uVar5);
    FUN_007a9ba0();
    iVar4 = 0;
    local_c = 0;
    iVar6 = FUN_006dcc70();
    if (0 < iVar6) {
      do {
        iVar6 = FUN_006dcc80();
        iVar6 = iVar6 - iVar4;
        if (iVar6 < 0) {
          iVar7 = FUN_006dcc80();
          iVar6 = iVar7 - iVar6;
        }
        pcVar8 = (char *)FUN_00601da0(iVar6);
        if ((pcVar8 != (char *)0x0) && (*pcVar8 == '\0')) {
          local_30 = *(undefined4 *)(pcVar8 + 0x10);
          local_2c = *(undefined4 *)(pcVar8 + 0x14);
          local_28 = *(undefined4 *)(pcVar8 + 0x18);
          local_24 = 0x3e800000;
          FUN_00410be0(0x29,&local_30,4);
          FUN_006db7d0(*(undefined4 *)(pcVar8 + 4));
          iVar6 = FUN_006a4a70();
          uVar5 = local_8;
          if (iVar6 != 0) {
            FUN_00448820(local_8,0);
            FUN_006a51c0(&local_1c,&local_18);
            fVar1 = (float)local_18;
            if (local_18 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            fVar2 = (float)local_1c;
            if (local_1c < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            FUN_007a8410(uVar5,fVar2,fVar1,fVar2,fVar1,0xbf000000,0xbf000000,0xbf000000,0xbf000000);
            iVar4 = local_c;
          }
        }
        iVar4 = iVar4 + 1;
        local_c = iVar4;
        iVar6 = FUN_006dcc70();
      } while (iVar4 < iVar6);
    }
  }
  iVar4 = FUN_0051d650(0);
  if (iVar4 == 0) {
    FUN_00601dd0();
  }
  return;
}

