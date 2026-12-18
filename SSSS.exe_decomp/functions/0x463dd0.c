// rea decompile_all
// name: FUN_00463dd0
// address: 0x463dd0
// body: available
// range: 0x463dd0-0x463f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00463dd0(int param_1)

{
  undefined4 uVar1;
  int *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_8;
  
  if ((int *)*in_EAX == (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(3,4);
    *puVar2 = 0x3b0003;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  else {
    iVar3 = *(int *)*in_EAX;
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(iVar3 + 8));
      puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(3,4);
      *puVar2 = 0x2e0003;
      puVar2[1] = 0;
      puVar2[2] = iVar3;
    }
  }
  local_8 = CONCAT22(1,*(undefined2 *)((int)in_EAX + 0x1a));
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(3,4);
  puVar2[2] = local_8;
  *puVar2 = 0x180003;
  puVar2[1] = 0;
  FUN_004106d0(0,(char)in_EAX[7],*(undefined1 *)((int)in_EAX + 0x1d),
               *(undefined1 *)((int)in_EAX + 0x1e),1);
  iVar3 = in_EAX[1];
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(3,4);
  *puVar2 = 0x170003;
  puVar2[1] = 0;
  puVar2[2] = iVar3;
  *(int *)(param_1 + 0x82c) = iVar3;
  iVar3 = FUN_00414670();
  iVar3 = *(int *)(*(int *)(iVar3 + 4) + (uint)*(ushort *)(in_EAX + 6) * 4);
  uVar1 = *(undefined4 *)(*(int *)(iVar3 + 0x30) + 4);
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(3,4);
  puVar2[1] = uVar1;
  *puVar2 = 0x390003;
  puVar2[2] = 0;
  uVar1 = *(undefined4 *)(*(int *)(iVar3 + 0x34) + 4);
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(3,4);
  puVar2[1] = uVar1;
  puVar2[2] = 0;
  *puVar2 = 0x3a0003;
  return;
}

