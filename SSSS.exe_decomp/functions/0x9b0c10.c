// rea decompile_all
// name: FUN_009b0c10
// address: 0x9b0c10
// body: available
// range: 0x9b0c10-0x9b0d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009b0c10(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  short *psVar1;
  int *piVar2;
  undefined8 uVar3;
  bool bVar4;
  LPVOID pvVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 local_1e0 [476];
  
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar8 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar8 = "TtGetNextJob";
    uVar3 = rdtsc();
    puVar8[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar8 + 3;
  }
  bVar4 = true;
  do {
    iVar6 = FUN_009afda0(local_1e0);
    iVar7 = -1;
    if (bVar4) {
      psVar1 = (short *)(iVar6 + param_1 * 2);
      *psVar1 = *psVar1 + -1;
      iVar7 = FUN_009aff50(param_3);
      piVar2 = (int *)(iVar6 + 0x34 + iVar7 * 0x14);
      iVar10 = piVar2[1];
      if (param_2 == 0) {
        if (iVar10 <= piVar2[4]) {
          if (iVar10 == 0) {
            iVar10 = 8;
          }
          else {
            iVar10 = iVar10 * 2;
          }
          FUN_009b1ba0(iVar10);
        }
        if (piVar2[2] == 0) {
          piVar2[2] = piVar2[1];
        }
        piVar2[2] = piVar2[2] + -1;
        puVar8 = param_3;
        puVar9 = (undefined4 *)(piVar2[2] * 0x80 + *piVar2);
        for (iVar10 = 0x20; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        piVar2[4] = piVar2[4] + 1;
      }
      else {
        if (iVar10 <= piVar2[4]) {
          if (iVar10 == 0) {
            iVar10 = 8;
          }
          else {
            iVar10 = iVar10 * 2;
          }
          FUN_009b1ba0(iVar10);
        }
        if (piVar2[3] == piVar2[1]) {
          piVar2[3] = 0;
        }
        puVar8 = param_3;
        puVar9 = (undefined4 *)(piVar2[3] * 0x80 + *piVar2);
        for (iVar10 = 0x20; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        piVar2[3] = piVar2[3] + 1;
        piVar2[4] = piVar2[4] + 1;
      }
      bVar4 = false;
    }
    iVar6 = FUN_009b2020(iVar7,iVar6,param_4,param_3);
  } while (iVar6 == -1);
  puVar8 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar8 = &DAT_0186626c;
    uVar3 = rdtsc();
    puVar8[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar8 + 3;
  }
  return iVar6;
}

