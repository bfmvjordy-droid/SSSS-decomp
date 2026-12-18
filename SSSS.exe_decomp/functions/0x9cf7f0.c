// rea decompile_all
// name: FUN_009cf7f0
// address: 0x9cf7f0
// body: available
// range: 0x9cf7f0-0x9cf9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009cf7f0(int param_1,int param_2)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  int in_ECX;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint local_54;
  int *local_50;
  undefined1 *local_4c;
  uint local_48;
  undefined1 *local_44;
  undefined1 local_40 [64];
  
  local_4c = local_40;
  iVar9 = 0;
  local_48 = 0;
  local_44 = &DAT_80000010;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14));
  iVar8 = 0;
  if (0 < param_2) {
    do {
      piVar7 = *(int **)(param_1 + iVar9 * 4);
      psVar1 = (short *)(in_ECX + 0x248);
      *psVar1 = *psVar1 + 1;
      if (*psVar1 == 0) {
        *(short *)(in_ECX + 0x248) = *(short *)(in_ECX + 0x248) + 1;
      }
      uVar2 = *(ushort *)(in_ECX + 0x248);
      *piVar7 = *piVar7 + -1;
      *(ushort *)((int)piVar7 + 6) = uVar2;
      if (*piVar7 == 0) {
        local_54 = (int)(short)piVar7[1] << 0x10 | -(uint)uVar2;
        local_50 = piVar7;
        FUN_009d1010(&local_54);
        iVar8 = iVar8 + 1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_2);
  }
  iVar9 = 0;
  piVar7 = (int *)(in_ECX + 0x130);
  do {
    if ((iVar8 < 1) || (iVar3 = *piVar7, iVar3 == 0)) break;
    if (*(char *)(iVar3 + 4) != '\0') {
      *(undefined1 *)(iVar3 + 4) = 0;
      if (local_48 == ((uint)local_44 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_4c,4);
      }
      *(int *)(local_4c + local_48 * 4) = iVar3;
      local_48 = local_48 + 1;
      iVar8 = iVar8 + -1;
    }
    iVar9 = iVar9 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar9 < 0x40);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14));
  if (local_48 != 0) {
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    iVar8 = 0;
    if (0 < (int)local_48) {
      do {
        puVar4 = *(undefined4 **)((int)pvVar6 + 4);
        if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
          *puVar4 = "TtReleaseSemaphore";
          uVar5 = rdtsc();
          puVar4[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
        }
        FUN_009b6cb0(1);
        puVar4 = *(undefined4 **)((int)pvVar6 + 4);
        if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
          *puVar4 = &DAT_0186626c;
          uVar5 = rdtsc();
          puVar4[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)local_48);
    }
  }
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,(int)local_44 * 4);
  }
  return;
}

