// rea decompile_all
// name: FUN_00606790
// address: 0x606790
// body: available
// range: 0x606790-0x606991 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00606790(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  undefined4 local_8;
  
  FUN_0051c390(&local_8);
  uVar2 = FUN_0051c3b0(local_18);
  cVar1 = FUN_0051c3d0(uVar2);
  do {
    if (cVar1 == '\0') {
      return;
    }
    thunk_FUN_0051bf10();
    iVar3 = FUN_005f5d90();
    if (iVar3 != -1) {
      iVar3 = FUN_005f5d90();
      if (iVar3 == 0) {
        FUN_006025f0();
        local_30 = FUN_006027b0();
        local_2c = FUN_006027d0();
        puVar7 = &local_30;
        local_28 = 1;
        local_24 = 1;
        uVar2 = FUN_00602780(puVar7);
        uVar4 = FUN_00602760(uVar2);
        FUN_007c2860(uVar4);
        iVar3 = FUN_007c2680(uVar4,uVar2,puVar7);
        if (iVar3 == 0) {
          FUN_005f6e50();
          puVar8 = local_20;
        }
        else {
          local_14 = FUN_00747a80();
          uVar2 = FUN_005f4fe0(0);
          local_10 = FUN_00518c40(uVar2);
          uVar2 = FUN_005f4fe0(1);
          iVar5 = FUN_00518c40(uVar2);
          if ((local_10 != 0) && (iVar5 != 0)) {
            FUN_00602790(iVar3);
            uVar2 = FUN_005701d0();
            FUN_007c2d00(0,uVar2);
            uVar2 = FUN_005701d0();
            FUN_007c2d00(2,uVar2);
            uVar2 = FUN_005f4fe0(0);
            *(undefined4 *)(local_14 + 0x1284) = uVar2;
            uVar6 = FUN_00602820();
            uVar6 = uVar6 & 0xff;
            FUN_007c2860(uVar6);
            FUN_007c2b50(uVar6);
            FUN_007c2860();
            FUN_007c22c0();
            FUN_005f5d80(1);
            goto LAB_0060695e;
          }
          FUN_005f6e50();
          puVar8 = local_1c;
        }
        puVar7 = (undefined4 *)FUN_005fab20(puVar8,local_8);
        local_8 = *puVar7;
      }
      else if (iVar3 == 1) {
        FUN_007c2860();
        iVar3 = FUN_007c22e0();
        if (iVar3 == 1) {
          FUN_005f5d70(0);
          FUN_005f5d80(0xffffffff);
        }
      }
    }
LAB_0060695e:
    FUN_0051c220();
    uVar2 = FUN_0051c3b0(local_18);
    cVar1 = FUN_0051c3d0(uVar2);
  } while( true );
}

