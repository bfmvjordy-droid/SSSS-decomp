// rea decompile_all
// name: FUN_00c7a690
// address: 0xc7a690
// body: available
// range: 0xc7a690-0xc7a807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7a690(int param_1,int param_2)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int local_44 [4];
  uint local_34;
  undefined4 auStack_30 [11];
  
  iVar4 = param_2;
  piVar2 = (int *)(param_2 + 0x10);
  local_44[3] = 0;
  if (*piVar2 != 0) {
    uVar6 = *(uint *)(param_1 + 0x368);
    local_44[0] = 0;
    local_44[1] = 0;
    local_44[2] = 0x80000000;
    local_34 = uVar6;
    if (uVar6 != 0) {
      pvVar1 = TlsGetValue(DAT_022a13a8);
      local_44[3] = *(int *)((int)pvVar1 + 0xc);
      uVar5 = uVar6 * 8 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar1 + 8) < (int)uVar5) ||
         (*(uint *)((int)pvVar1 + 0x10) < local_44[3] + uVar5)) {
        local_44[3] = FUN_009bc150(uVar5);
      }
      else {
        *(uint *)((int)pvVar1 + 0xc) = local_44[3] + uVar5;
      }
    }
    local_44[2] = uVar6 | 0x80000000;
    local_44[0] = local_44[3];
    FUN_00c7f810(*(undefined4 *)(param_1 + 0x70),&param_2,1);
    puVar7 = (undefined4 *)(param_2 + 0x30);
    puVar8 = auStack_30;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0x58) + 0x1c))(iVar4 + 0x24,auStack_30,local_44,0);
    if (0 < iStack_50) {
      if (*(int *)(param_1 + 0x74) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x74) + 8;
      }
      FUN_00ed7ce0(uStack_54,iStack_50,iVar4);
    }
    iVar4 = local_44[0];
    pvVar1 = TlsGetValue(DAT_022a13a8);
    uVar6 = iVar4 * 8 + 0x7fU & 0xffffff80;
    if (((*(int *)((int)pvVar1 + 8) < (int)uVar6) ||
        (uVar6 + (int)piVar2 != *(int *)((int)pvVar1 + 0xc))) ||
       (*(int **)((int)pvVar1 + 0x14) == piVar2)) {
      FUN_009bc380(piVar2,uVar6);
    }
    else {
      *(int **)((int)pvVar1 + 0xc) = piVar2;
    }
    if (-1 < iStack_4c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_54,iStack_4c * 8);
    }
  }
  return;
}

