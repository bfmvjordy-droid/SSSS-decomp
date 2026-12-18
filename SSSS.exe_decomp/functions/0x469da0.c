// rea decompile_all
// name: FUN_00469da0
// address: 0x469da0
// body: available
// range: 0x469da0-0x469ff9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00469da0(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  LONG *pLVar5;
  int *piVar6;
  int *in_ECX;
  uint unaff_EBX;
  code *pcVar7;
  int unaff_ESI;
  uint uVar8;
  undefined4 uStack_1c;
  LARGE_INTEGER local_18;
  undefined4 uStack_10;
  
  QueryPerformanceCounter(&local_18);
  iVar4 = in_ECX[0x8e];
  in_ECX[iVar4 * 0x20 + 0x5a] = local_18.s.LowPart;
  piVar6 = DAT_026b5f44;
  in_ECX[iVar4 * 0x20 + 0x5b] = local_18.s.HighPart;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0xc))();
  }
  (**(code **)(*DAT_026b68e0 + 0x14))(in_ECX[0x21]);
  iVar4 = (**(code **)(*in_ECX + 0x50))();
  uVar3 = *(undefined4 *)(iVar4 + 4);
  pLVar5 = (LONG *)(**(code **)(*in_ECX + 0x50))();
  local_18.s.HighPart = *pLVar5;
  uStack_1c = 0;
  local_18.s.LowPart = 0;
  uStack_10 = uVar3;
  (**(code **)(*DAT_026b62f8 + 0x20))(&uStack_1c);
  iVar4 = FUN_0041d100();
  if (iVar4 != 0) {
    (**(code **)(*in_ECX + 0x34))(3,iVar4);
  }
  pcVar7 = QueryPerformanceCounter_exref;
  QueryPerformanceCounter((LARGE_INTEGER *)((int)register0x00000010 + -0x20));
  iVar4 = in_ECX[0x8e];
  in_ECX[iVar4 * 0x20 + 0x62] = unaff_EBX;
  in_ECX[iVar4 * 0x20 + 99] = uStack_1c;
  piVar6 = (int *)(**(code **)(*in_ECX + 0x20))();
  (**(code **)(*piVar6 + 0x10))();
  QueryPerformanceCounter((LARGE_INTEGER *)((int)register0x00000010 + -0x20));
  iVar4 = in_ECX[0x8e];
  in_ECX[iVar4 * 0x20 + 100] = unaff_EBX;
  in_ECX[iVar4 * 0x20 + 0x65] = uStack_1c;
  iVar4 = in_ECX[8];
  if (iVar4 == 2) {
    piVar6 = (int *)(**(code **)(*in_ECX + 0x20))();
    (**(code **)(*piVar6 + 0xc))(in_ECX[9]);
    if (in_ECX[8] < 4) {
      in_ECX[8] = 3;
      piVar6 = (int *)(**(code **)(*DAT_026b68e0 + 0x18))();
      (**(code **)(*piVar6 + 4))();
    }
  }
  else if (iVar4 == 3) {
    in_ECX[8] = 1;
    in_ECX[9] = in_ECX[0xb];
    in_ECX[10] = in_ECX[0xc];
    in_ECX[0x16] = 0;
    in_ECX[0xe] = 1;
    in_ECX[0x17] = 0;
    in_ECX[0x10] = 0;
    in_ECX[0x11] = 0;
    in_ECX[0x12] = 0;
    in_ECX[0x13] = 0;
    in_ECX[0x14] = 0;
    in_ECX[0x15] = 0;
    piVar6 = (int *)(**(code **)(*in_ECX + 0x20))();
    (**(code **)(*piVar6 + 4))(in_ECX[9],in_ECX[10]);
    QueryPerformanceCounter((LARGE_INTEGER *)((int)register0x00000010 + -0x20));
    if (in_ECX[0xe] != 0) {
      uVar8 = unaff_EBX - in_ECX[0x12];
      puVar1 = (uint *)(in_ECX + 0x10);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar8;
      in_ECX[0x11] = in_ECX[0x11] +
                     ((uStack_1c - in_ECX[0x13]) - (uint)(unaff_EBX < (uint)in_ECX[0x12])) +
                     (uint)CARRY4(uVar2,uVar8);
      pcVar7 = QueryPerformanceCounter_exref;
      uVar8 = unaff_EBX - in_ECX[0x12];
      puVar1 = (uint *)(in_ECX + 0x14);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar8;
      in_ECX[0x15] = in_ECX[0x15] +
                     ((uStack_1c - in_ECX[0x13]) - (uint)(unaff_EBX < (uint)in_ECX[0x12])) +
                     (uint)CARRY4(uVar2,uVar8);
    }
    in_ECX[0x12] = 0;
    in_ECX[0x13] = 0;
    in_ECX[0xe] = 0;
  }
  else if (iVar4 == 4) {
    piVar6 = (int *)(**(code **)(*in_ECX + 0x20))();
    (**(code **)(*piVar6 + 0xc))(in_ECX[9]);
    in_ECX[8] = 5;
  }
  (*pcVar7)((int)register0x00000010 + -0x20);
  iVar4 = in_ECX[0x8e];
  in_ECX[iVar4 * 0x20 + 0x5c] = unaff_ESI;
  in_ECX[iVar4 * 0x20 + 0x5d] = unaff_EBX;
  iVar4 = (**(code **)(*in_ECX + 0x74))();
  if (iVar4 != 0) {
    SetEvent((HANDLE)in_ECX[5]);
  }
  return;
}

