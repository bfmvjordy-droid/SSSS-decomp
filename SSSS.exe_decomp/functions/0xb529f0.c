// rea decompile_all
// name: FUN_00b529f0
// address: 0xb529f0
// body: available
// range: 0xb529f0-0xb52ad6 inclusive
// range: 0xb52ae0-0xb52ba2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b529f0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  undefined4 local_4;
  
  iVar3 = param_1;
  if (0 < *(int *)(in_ECX + 0x20)) {
    local_10 = *(int *)(param_1 + 0xc);
    iVar1 = *(int *)(in_ECX + 0x10);
    iVar2 = *(int *)(param_1 + 0xc);
    piVar11 = (int *)(param_1 + 8);
    iVar9 = iVar2 + iVar1;
    uVar7 = *(uint *)(param_1 + 0x10) & 0x3fffffff;
    if ((int)uVar7 < iVar9) {
      iVar5 = uVar7 * 2;
      if (iVar9 < iVar5) {
        iVar9 = iVar5;
      }
      FUN_009afb80(&param_1,&PTR_vftable_01b05524,piVar11,iVar9,0x10);
    }
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + iVar1;
    param_1 = *(int *)(in_ECX + 0x20);
    puVar10 = (undefined4 *)(iVar2 * 0x10 + *piVar11);
    iVar1 = *(int *)(iVar3 + 0x18);
    iVar9 = iVar1 + param_1;
    uVar7 = *(uint *)(iVar3 + 0x1c) & 0x3fffffff;
    if ((int)uVar7 < iVar9) {
      iVar2 = uVar7 * 2;
      if (iVar9 < iVar2) {
        iVar9 = iVar2;
      }
      FUN_009afb80(&local_14,&PTR_vftable_01b05524,(int *)(iVar3 + 0x14),iVar9,0x10);
    }
    else {
      local_14 = 0;
    }
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + param_1;
    local_c = 0;
    local_8 = 0;
    iVar3 = *(int *)(iVar3 + 0x14);
    local_4 = 0xffffffff;
    FUN_009dea80(&PTR_vftable_01b05524,*(int *)(in_ECX + 0x10) + 1);
    cVar6 = param_2;
    for (puVar4 = *(undefined4 **)(in_ECX + 0xc); param_2 = cVar6, puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)*puVar4) {
      FUN_009dde90(&PTR_vftable_01b05524,puVar4,(local_8 & 0x7fffffff) + local_10);
      *puVar10 = puVar4[8];
      puVar10[1] = puVar4[9];
      puVar10[2] = puVar4[10];
      puVar10[3] = puVar4[0xb];
      puVar10 = puVar10 + 4;
      cVar6 = param_2;
    }
    piVar11 = *(int **)(in_ECX + 0x1c);
    if (piVar11 != (int *)0x0) {
      puVar10 = (undefined4 *)(iVar1 * 0x10 + iVar3 + 8);
      do {
        uVar8 = FUN_009ddf50(piVar11[2],0xffffffff);
        puVar10[-2] = uVar8;
        uVar8 = FUN_009ddf50(piVar11[3],0xffffffff);
        puVar10[-1] = uVar8;
        uVar8 = FUN_009ddf50(piVar11[4],0xffffffff);
        *puVar10 = uVar8;
        puVar10[1] = piVar11[0xe];
        if (cVar6 != '\0') {
          uVar8 = puVar10[-1];
          puVar10[-1] = *puVar10;
          *puVar10 = uVar8;
        }
        piVar11 = (int *)*piVar11;
        puVar10 = puVar10 + 4;
      } while (piVar11 != (int *)0x0);
    }
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
  }
  return;
}

