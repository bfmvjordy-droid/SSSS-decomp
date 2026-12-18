// rea decompile_all
// name: FUN_009b07c0
// address: 0x9b07c0
// body: available
// range: 0x9b07c0-0x9b095f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b07c0(int *param_1,int param_2)

{
  int *piVar1;
  void *_Src;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_268;
  undefined4 local_260 [32];
  undefined1 local_1e0 [476];
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar6 = "TtAddJobBatch";
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar6 + 3;
  }
  iVar4 = FUN_009afda0(local_1e0);
  local_268 = 0;
  if (0 < param_1[1]) {
    do {
      _Src = *(void **)(*param_1 + local_268 * 4);
      memcpy(local_260,_Src,(uint)*(ushort *)((int)_Src + 4));
      iVar5 = FUN_009aff50(local_260);
      iVar8 = *(int *)(iVar4 + 0x38 + iVar5 * 0x14);
      piVar1 = (int *)(iVar4 + 0x34 + iVar5 * 0x14);
      if (param_2 == 0) {
        if (iVar8 <= piVar1[4]) {
          if (iVar8 == 0) {
            iVar8 = 8;
          }
          else {
            iVar8 = iVar8 * 2;
          }
          FUN_009b1ba0(iVar8);
        }
        if (piVar1[2] == 0) {
          piVar1[2] = piVar1[1];
        }
        piVar1[2] = piVar1[2] + -1;
        puVar6 = local_260;
        puVar7 = (undefined4 *)(piVar1[2] * 0x80 + *piVar1);
        for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        piVar1[4] = piVar1[4] + 1;
      }
      else {
        if (iVar8 <= piVar1[4]) {
          if (iVar8 == 0) {
            iVar8 = 8;
          }
          else {
            iVar8 = iVar8 * 2;
          }
          FUN_009b1ba0(iVar8);
        }
        if (piVar1[3] == piVar1[1]) {
          piVar1[3] = 0;
        }
        puVar6 = local_260;
        puVar7 = (undefined4 *)(piVar1[3] * 0x80 + *piVar1);
        for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        piVar1[3] = piVar1[3] + 1;
        piVar1[4] = piVar1[4] + 1;
      }
      FUN_009b0050(iVar5,iVar4);
      local_268 = local_268 + 1;
    } while (local_268 < param_1[1]);
  }
  FUN_009afdc0(iVar4);
  puVar6 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar6 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar6 + 3;
  }
  return;
}

