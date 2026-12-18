// rea decompile_all
// name: FUN_00b9f580
// address: 0xb9f580
// body: available
// range: 0xb9f580-0xb9f69a inclusive
// range: 0xb9f6a0-0xb9f82b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b9f580(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piStack_38;
  int *piStack_34;
  int local_30;
  int iStack_2c;
  int *piStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int aiStack_c [3];
  
  local_30 = in_ECX;
  if (*(int *)(in_ECX + 0x48) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x48) + 8))();
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0xffffffff;
  FUN_009dea80(&PTR_vftable_01b05524,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0xc));
  iStack_24 = 0;
  uStack_20 = 0;
  iStack_1c = -0x80000000;
  FUN_009ca030(&PTR_vftable_01b05524,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + 8),
               *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0xc));
  iVar5 = *(int *)(in_ECX + 0x4c);
  *(undefined4 *)(iVar5 + 0xc) = 0;
  if ((*(uint *)(iVar5 + 0x10) & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(iVar5 + 8),*(uint *)(iVar5 + 0x10) << 4);
  }
  *(undefined4 *)(iVar5 + 8) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0x80000000;
  iVar5 = *(int *)(in_ECX + 0x4c);
  *(undefined4 *)(iVar5 + 0x18) = 0;
  if ((*(uint *)(iVar5 + 0x1c) & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(iVar5 + 0x14),*(uint *)(iVar5 + 0x1c) << 4);
  }
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 0x1c) = 0x80000000;
  iVar5 = *(int *)(in_ECX + 0x70);
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x4c) + 0x1c) & 0x3fffffff;
  if ((int)uVar2 < iVar5) {
    iVar3 = uVar2 * 2;
    if (iVar5 < iVar3) {
      iVar5 = iVar3;
    }
    FUN_009afb80(&piStack_28,&PTR_vftable_01b05524,*(int *)(in_ECX + 0x4c) + 0x14,iVar5,0x10);
  }
  piVar1 = *(int **)(in_ECX + 0x6c);
  uVar2 = (uint)&piStack_38 & -(uint)(piVar1 != (int *)0x0);
  while (piStack_38 = piVar1, uVar2 != 0) {
    iVar5 = *(int *)(in_ECX + 0x4c);
    if (*(uint *)(iVar5 + 0x18) == (*(uint *)(iVar5 + 0x1c) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar5 + 0x14),0x10);
    }
    piVar8 = (int *)(*(int *)(iVar5 + 0x18) * 0x10 + *(int *)(iVar5 + 0x14));
    *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + 1;
    piStack_34 = piVar1 + 2;
    aiStack_c[0] = 0;
    aiStack_c[1] = 0;
    aiStack_c[2] = 0;
    iStack_2c = 0;
    piStack_28 = piVar8;
    do {
      iVar7 = iStack_2c;
      iVar5 = *(int *)(*piStack_34 + 8);
      iVar3 = FUN_009ddf50(iVar5,0xffffffff);
      if (iVar3 < 0) {
        iVar7 = *(int *)(local_30 + 0x4c);
        iVar3 = *(int *)(iVar7 + 0xc);
        puVar6 = (undefined4 *)(iVar5 * 0x10 + iStack_24);
        if (*(uint *)(iVar7 + 0xc) == (*(uint *)(iVar7 + 0x10) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar7 + 8),0x10);
        }
        puVar4 = (undefined4 *)(*(int *)(iVar7 + 0xc) * 0x10 + *(int *)(iVar7 + 8));
        *puVar4 = *puVar6;
        puVar4[1] = puVar6[1];
        puVar4[2] = puVar6[2];
        puVar4[3] = puVar6[3];
        *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + 1;
        FUN_009dde90(&PTR_vftable_01b05524,iVar5,iVar3);
        iVar7 = iStack_2c;
        piVar8 = piStack_28;
      }
      piStack_34 = piStack_34 + 1;
      aiStack_c[iVar7] = iVar3;
      iStack_2c = iVar7 + 1;
    } while (iStack_2c < 3);
    iVar5 = piStack_38[10];
    *piVar8 = aiStack_c[0];
    piVar8[1] = aiStack_c[1];
    piVar8[3] = iVar5;
    piVar8[2] = aiStack_c[2];
    piVar1 = (int *)*piStack_38;
    in_ECX = local_30;
    uVar2 = (uint)&piStack_38 & -(uint)(piVar1 != (int *)0x0);
  }
  FUN_00b9dcd0(*(undefined4 *)(in_ECX + 0x4c));
  uStack_20 = 0;
  if (-1 < iStack_1c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_24,iStack_1c << 4);
  }
  iStack_24 = 0;
  iStack_1c = 0x80000000;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  return;
}

