// rea decompile_all
// name: FUN_00e4cd60
// address: 0xe4cd60
// body: available
// range: 0xe4cd60-0xe4ce82 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4cd60(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  int *in_ECX;
  int iVar7;
  undefined4 *puVar8;
  
  in_ECX[1] = -0x10000;
  in_ECX[2] = 0;
  *in_ECX = (int)StructArrayImplementation::vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = -0x80000000;
  if (param_3 != 0) {
    *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
  }
  in_ECX[6] = param_3;
  in_ECX[8] = param_4;
  in_ECX[9] = param_1;
  in_ECX[7] = param_2;
  iVar7 = 0;
  iVar2 = (**(code **)(*(int *)in_ECX[6] + 0x24))();
  if (0 < iVar2) {
    do {
      piVar1 = (int *)in_ECX[6];
      iVar2 = (**(code **)(*piVar1 + 0x24))();
      iVar2 = iVar7 - iVar2;
      piVar3 = piVar1;
      do {
        iVar2 = iVar2 + piVar3[0xb];
        if (-1 < iVar2) {
          iVar2 = piVar3[10] + iVar2 * 0x18;
          goto LAB_00e4cde6;
        }
        piVar3 = (int *)piVar3[6];
      } while (piVar3 != (int *)0x0);
      iVar2 = piVar1[10] + -0x18;
LAB_00e4cde6:
      FUN_00e4bf20(iVar2,in_ECX[8]);
      iVar7 = iVar7 + 1;
      iVar2 = (**(code **)(*(int *)in_ECX[6] + 0x24))();
    } while (iVar7 < iVar2);
  }
  uVar4 = (**(code **)(*in_ECX + 0x18))();
  iVar2 = FUN_009ddf50(uVar4,0);
  if (iVar2 == 0) {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    puVar6 = (undefined4 *)(**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0xc);
    puVar8 = (undefined4 *)0x0;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0xffffffff;
      puVar8 = puVar6;
    }
    FUN_009dde90(&PTR_vftable_01b05524,uVar4,puVar8);
  }
  FUN_009dde90(&PTR_vftable_01b05524,in_ECX,0);
  return;
}

