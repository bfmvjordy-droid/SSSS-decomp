// rea decompile_all
// name: FUN_0074ec70
// address: 0x74ec70
// body: available
// range: 0x74ec70-0x74ef38 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074ec70(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_EAX;
  int unaff_EDI;
  float10 fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [28];
  undefined4 local_14;
  
  piVar2 = *(int **)(unaff_EDI + 0xe0);
  if (piVar2 == (int *)0x0) {
    if (in_EAX == 0) {
      FUN_004cce20(PTR_DAT_01ed7e14,unaff_EDI + 0x90);
      FUN_004298a0(local_30);
    }
    else if (in_EAX == 1) {
      local_4c = *(undefined4 *)(unaff_EDI + 0x94);
      local_50 = *(undefined4 *)(unaff_EDI + 0x90);
      local_48 = *(undefined4 *)(unaff_EDI + 0x98);
      puVar1 = (undefined4 *)(unaff_EDI + 0x90);
      local_44 = *(undefined4 *)(unaff_EDI + 0x9c);
      FUN_00429690(&local_40);
      local_14 = *(undefined4 *)(unaff_EDI + 0x94);
      *(undefined4 *)(unaff_EDI + 0x94) = 0;
      FUN_0041c0c0();
      fVar3 = (float10)FUN_004239a0(puVar1);
      if (fVar3 < (float10)-0.999999) {
        FUN_004134e0(0x38d1b717,0,0xbf7ff972,0);
        FUN_0041c0c0();
      }
      FUN_004cce20(&local_40,puVar1);
      FUN_004298a0(local_30);
      fVar3 = (float10)FUN_0074aae0(local_14);
      FUN_0074cb20((float)fVar3);
      *puVar1 = local_50;
      *(undefined4 *)(unaff_EDI + 0x94) = local_4c;
      *(undefined4 *)(unaff_EDI + 0x98) = local_48;
      *(undefined4 *)(unaff_EDI + 0x9c) = local_44;
    }
    FUN_0074b7b0();
    uVar4 = FUN_00429670();
    FUN_00429680(uVar4);
    return;
  }
  if (in_EAX == 0) {
    FUN_004cce20(PTR_DAT_01ed7e14,unaff_EDI + 0x90);
  }
  else if (in_EAX == 1) {
    local_50 = *(undefined4 *)PTR_DAT_01ed8ea4;
    local_4c = *(undefined4 *)(PTR_DAT_01ed8ea4 + 4);
    local_48 = *(undefined4 *)(PTR_DAT_01ed8ea4 + 8);
    local_44 = *(undefined4 *)(PTR_DAT_01ed8ea4 + 0xc);
    local_40 = *(undefined4 *)(unaff_EDI + 0x90);
    local_38 = *(undefined4 *)(unaff_EDI + 0x98);
    local_34 = *(undefined4 *)(unaff_EDI + 0x9c);
    local_3c = 0;
    FUN_0041c0c0();
    fVar3 = (float10)FUN_004239a0(&local_50);
    if (fVar3 < (float10)-0.999999) {
      FUN_004134e0(0x38d1b717,0,0x3f7ff972,0);
      FUN_0041c0c0();
    }
    FUN_004cce20(&local_50,&local_40);
    uVar6 = 0;
    uVar4 = 0;
    fVar3 = (float10)FUN_0074aae0(-*(float *)(unaff_EDI + 0x94),0,0);
    FUN_00429b10((float)fVar3,uVar4,uVar6);
    FUN_004299c0(&local_50);
  }
  if ((*(byte *)(unaff_EDI + 0x196) & 0x20) != 0) {
    fVar3 = (float10)FUN_00413a60(*(undefined4 *)(unaff_EDI + 0xa8));
    fVar7 = (float)fVar3;
    fVar3 = (float10)FUN_00413a60(*(undefined4 *)(unaff_EDI + 0xa4),fVar7);
    fVar5 = (float)fVar3;
    fVar3 = (float10)FUN_00413a60(*(undefined4 *)(unaff_EDI + 0xa0),fVar5);
    FUN_00429b10((float)fVar3,fVar5,fVar7);
    FUN_004299c0(&local_50);
  }
  (**(code **)(*piVar2 + 0x2c))(local_30,0);
  return;
}

