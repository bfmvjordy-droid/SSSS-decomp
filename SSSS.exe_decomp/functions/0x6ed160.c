// rea decompile_all
// name: FUN_006ed160
// address: 0x6ed160
// body: available
// range: 0x6ed160-0x6ed3f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ed160(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [28];
  float local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_18 = FUN_00607c90();
  iVar2 = FUN_006dcc20();
  if (iVar2 != 0) {
    FUN_006ddc60();
    FUN_00602d60();
  }
  FUN_006e5880();
  do {
    FUN_0053b020();
    local_20 = FUN_005f62d0();
    if ((local_20 == 3) || (local_20 == 4)) {
      FUN_005f6ef0();
      cVar1 = FUN_006dc2a0();
      if (cVar1 != '\0') goto LAB_006ed3e4;
      piVar4 = (int *)FUN_0051bd20();
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0;
      uVar11 = 0xffffffff;
      fVar8 = (float10)FUN_006dae30(0xffffffff,0,0,0);
      fVar10 = (float)fVar8;
      uVar9 = 1;
      puVar3 = (undefined4 *)FUN_0051bd00(0);
      FUN_00605ee0(2,*puVar3,uVar9,fVar10,uVar11,uVar12,uVar13,uVar14);
      iVar2 = FUN_005f62d0();
      if ((iVar2 != 4) && (local_20 == 3)) {
        FUN_00518cc0(0);
        FUN_0053b000();
        local_20 = FUN_00513960();
        FUN_00518cc0(1);
        FUN_0053b000();
        local_1c = FUN_00513960();
        local_24 = (float)FUN_006dc1c0();
        FUN_00413370(local_50,local_24);
        FUN_00413370(local_60,local_24);
        (**(code **)(*piVar4 + 0x28))(local_40);
        FUN_006dae20();
        iVar2 = FUN_0077f0b0();
        iVar5 = FUN_0077f0b0();
        uVar6 = (uint)(iVar5 == iVar2);
        fVar8 = (float10)FUN_004239a0(local_50);
        local_24 = (float)fVar8;
        fVar8 = (float10)FUN_004239a0(local_60);
        uVar7 = (uint)((float10)local_24 <= fVar8);
        if (uVar6 == 0) {
          uVar7 = (uint)(uVar7 == 0);
        }
        FUN_0051c760(2);
        iVar2 = local_20;
        uVar9 = local_1c;
        FUN_0051bd20(local_20,local_1c,uVar6,uVar7);
        FUN_00797070(iVar2,uVar9,uVar6,uVar7);
      }
      FUN_006ddc60();
    }
    else {
      if (local_20 != 2) {
        if (local_20 != 1) {
          FUN_006ddc60();
          return;
        }
LAB_006ed3e4:
        FUN_006e4a40();
        return;
      }
      FUN_006e4a40();
      cVar1 = FUN_006dc260();
      if (cVar1 == '\0') {
        return;
      }
      iVar2 = FUN_005f6340();
      if ((iVar2 != 0) && (iVar2 = FUN_00519750(), iVar2 == 0)) {
        iVar2 = FUN_006dc280();
        if (iVar2 == 0) {
          return;
        }
        uVar12 = 0;
        uVar11 = 1;
        uVar9 = FUN_006dc290(1,0);
        FUN_00605760(uVar9,uVar11,uVar12);
        return;
      }
      uVar14 = 0;
      uVar13 = 1;
      uVar12 = 0;
      uVar11 = 0xffffffff;
      fVar8 = (float10)FUN_006028b0(0xffffffff,0,1,0);
      fVar10 = (float)fVar8;
      uVar9 = 0;
      puVar3 = (undefined4 *)FUN_0051bd00(0);
      FUN_00605ee0(2,*puVar3,uVar9,fVar10,uVar11,uVar12,uVar13,uVar14);
    }
    iVar2 = FUN_006e5880();
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}

