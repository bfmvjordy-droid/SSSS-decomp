// rea decompile_all
// name: FUN_00769a30
// address: 0x769a30
// body: available
// range: 0x769a30-0x769cfc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00769a30(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_40 [24];
  undefined4 *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00412980();
  FUN_00404980(0);
  local_14 = FUN_00404940();
  local_18 = FUN_0041c5f0();
  FUN_00503f80();
  local_24 = FUN_007a9ba0();
  local_1c = FUN_00505350();
  puVar2 = (undefined4 *)thunk_FUN_004181e0();
  local_28 = puVar2;
  local_20 = FUN_00745290();
  iVar3 = FUN_007444f0(*puVar2);
  if ((*(byte *)(iVar3 + 0x134) & 4) != 0) {
    FUN_00768170(iVar3);
    FUN_00768ec0(iVar3);
    iVar4 = local_20;
    *(undefined4 *)(iVar3 + 0x104) = 0;
    *(undefined4 *)(iVar3 + 0x108) = 0;
    FUN_00744a90(local_28);
    *(int *)(iVar4 + 0x50c) = *(int *)(iVar4 + 0x50c) + -1;
    return 1;
  }
  if (*(int *)(local_20 + 0x508) == 0) {
    cVar1 = FUN_006a80a0();
    if ((cVar1 == '\0') || ((*(uint *)(iVar3 + 0x134) & 0x10000000) == 0)) {
      iVar4 = FUN_00768760(iVar3);
      if (iVar4 == 0) {
        FUN_004112d0();
        if ((*(short *)(iVar3 + 0x184) == 6) || (*(short *)(iVar3 + 0x184) == 7)) {
          FUN_006a6050(0x28);
        }
        else {
          FUN_006a6050(0x28);
          FUN_00410e90(0);
          FUN_00410ea0(1);
        }
        FUN_00411820();
        FUN_006a6070(1,1);
        FUN_00442ab0(*(undefined4 *)(local_24 + 0x10c),*(undefined4 *)(local_24 + 0x110),
                     *(undefined4 *)(local_24 + 0x114),0x3f800000);
        FUN_0043f200(1,local_24 + 0x100,local_40,local_24 + 0xfc,0);
        FUN_0043f280(0,0,0,0);
        FUN_00425060(1);
        FUN_00424ff0(*(undefined4 *)(iVar3 + 0x108));
        FUN_004250b0(1);
        FUN_00425000(*(undefined4 *)(iVar3 + 0x104));
        FUN_0043f000(0,0);
        FUN_0043f090(0,0,0);
        FUN_00748210(1);
        if (*(int *)(iVar3 + 0xe4) != 0) {
          iVar4 = FUN_0074dff0(iVar3);
          if (iVar4 != 0) {
            FUN_00425370();
            FUN_00624d30(iVar3);
            FUN_00425390();
          }
          FUN_00425450(0);
        }
        FUN_00411320();
        FUN_0043f200(0,0,0,0,0);
        FUN_0043f280(0,0,0,0);
        FUN_007327f0();
        FUN_00410e90(0xb);
        FUN_00411820();
        FUN_006a6090(3);
        FUN_006a6070(1,1);
        FUN_006a60c0(0xf);
        FUN_00732830();
        FUN_00411820();
      }
    }
  }
  return 0;
}

