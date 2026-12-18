// rea decompile_all
// name: FUN_00469980
// address: 0x469980
// body: available
// range: 0x469980-0x469cc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00469980(void)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *in_ECX;
  uint uVar7;
  uint unaff_EDI;
  undefined4 uStack_34;
  LARGE_INTEGER aLStack_18 [2];
  
  piVar3 = (int *)(**(code **)(*DAT_026b68e0 + 0x18))();
  uStack_34 = 0;
  (**(code **)(*piVar3 + 8))(in_ECX + 0x4b);
  iVar4 = FUN_0044a0c0("$Afx/DefaultScene");
  if ((iVar4 != 0) && (in_ECX[0x4a] != 0)) {
    *(undefined4 *)in_ECX[0x49] = 0;
    *(undefined4 *)in_ECX[0x49] = 0;
    (**(code **)(*(int *)in_ECX[0x4a] + 0xc))(*(undefined4 *)in_ECX[0x49]);
    uVar2 = in_ECX[0x26];
    iVar4 = in_ECX[0x2e];
    puVar5 = (undefined4 *)(**(code **)(*(int *)in_ECX[0x4a] + 0x10))(1,4);
    *puVar5 = 0x70001;
    if ((iVar4 != 0) || (unaff_EDI != uVar2)) {
      puVar5 = (undefined4 *)(**(code **)(*(int *)in_ECX[0x4a] + 0x10))(5,4);
      *puVar5 = 0x90005;
      puVar5[2] = unaff_EDI;
      puVar5[1] = 0;
      puVar5[3] = 0;
      unaff_EDI = 0;
      puVar5[4] = 0x3f800000;
      uStack_34 = 0xff000000;
      FUN_00445c70(in_ECX + 0x48,7,0xff000000,0x3f800000,0);
    }
    puVar5 = (undefined4 *)(**(code **)(*(int *)in_ECX[0x4a] + 0x10))(5,4);
    puVar5[1] = unaff_EDI << 0x10 | uVar2;
    puVar5[3] = 0;
    *puVar5 = 0x90005;
    puVar5[2] = iVar4 << 0x10 | uStack_34;
    puVar5[4] = 0x3f800000;
    puVar5 = (undefined4 *)(**(code **)(*in_ECX + 0x6c))((int)aLStack_18 + -0x14);
    FUN_00445c70(in_ECX + 0x48,7,*puVar5,0x3f800000,0);
    if (in_ECX[0x4a] != 0) {
      puVar5 = (undefined4 *)(**(code **)(*(int *)in_ECX[0x4a] + 0x10))(1,4);
      *puVar5 = 0x10000;
    }
  }
  FUN_00404ad0();
  piVar3 = in_ECX + 0xe;
  FUN_00404ad0();
  iVar4 = DAT_026b68dc;
  FUN_004a8330(DAT_026b68dc);
  if (*(int *)(iVar4 + 0x7c) != 0) {
    *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar4 + 0x68);
    *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar4 + 0x6c);
    *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 0x70);
    *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar4 + 0x74);
    *(undefined4 *)(iVar4 + 0x7c) = 0;
    *(undefined4 *)(iVar4 + 100) = *(undefined4 *)(iVar4 + 0x78);
    FUN_004a87c0(iVar4);
    FUN_004a8400();
  }
  FUN_004b4570();
  QueryPerformanceCounter(aLStack_18);
  iVar4 = in_ECX[0x8e];
  in_ECX[iVar4 * 0x20 + 0x5e] = aLStack_18[0].s.LowPart;
  in_ECX[iVar4 * 0x20 + 0x5f] = aLStack_18[0].s.HighPart;
  if (in_ECX[8] == 1) {
    piVar6 = (int *)(**(code **)(*in_ECX + 0x20))();
    (**(code **)(*piVar6 + 8))(in_ECX[9]);
  }
  QueryPerformanceCounter(aLStack_18);
  iVar4 = in_ECX[0x8e];
  in_ECX[(iVar4 + 3) * 0x20] = aLStack_18[0].s.LowPart;
  in_ECX[(iVar4 + 3) * 0x20 + 1] = aLStack_18[0].s.HighPart;
  iVar4 = in_ECX[0x25];
  in_ECX[0x22] = (uint)(0 < in_ECX[0x23]);
  in_ECX[0x24] = (uint)(0 < iVar4);
  if (0 < iVar4) {
    in_ECX[0x25] = iVar4 + -1;
  }
  if ((0 < in_ECX[0x23] == 0) || (0 < iVar4 != 0)) {
    QueryPerformanceCounter(aLStack_18);
    if (*piVar3 != 0) {
      uVar7 = aLStack_18[0].s.LowPart - in_ECX[0x12];
      puVar1 = (uint *)(in_ECX + 0x10);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar7;
      in_ECX[0x11] = in_ECX[0x11] +
                     ((aLStack_18[0].s.HighPart - in_ECX[0x13]) -
                     (uint)(aLStack_18[0].s.LowPart < (uint)in_ECX[0x12])) +
                     (uint)CARRY4(uVar2,uVar7);
      uVar7 = aLStack_18[0].s.LowPart - in_ECX[0x12];
      puVar1 = (uint *)(in_ECX + 0x14);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar7;
      in_ECX[0x15] = in_ECX[0x15] +
                     ((aLStack_18[0].s.HighPart - in_ECX[0x13]) -
                     (uint)(aLStack_18[0].s.LowPart < (uint)in_ECX[0x12])) +
                     (uint)CARRY4(uVar2,uVar7);
    }
    in_ECX[0x13] = 0;
    *piVar3 = 0;
    in_ECX[0x12] = 0;
  }
  else if (*piVar3 == 0) {
    *piVar3 = 1;
    QueryPerformanceCounter(aLStack_18);
    in_ECX[0x17] = 0;
    in_ECX[0x13] = aLStack_18[0].s.HighPart;
    in_ECX[0x12] = aLStack_18[0].s.LowPart;
    return;
  }
  return;
}

