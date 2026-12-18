// rea decompile_all
// name: FUN_0068c650
// address: 0x68c650
// body: available
// range: 0x68c650-0x68c79a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0068c650(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int *in_ECX;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f134a3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*in_ECX + 0x2c))();
  piVar3 = (int *)FUN_00680ef0();
  iVar4 = (**(code **)(*piVar3 + 0x2c))();
  if (iVar4 == 0) {
    piVar3 = (int *)FUN_00680ef0();
    iVar4 = (**(code **)(*piVar3 + 0x38))();
    if (iVar4 == 0) {
      FUN_0068a9b0(1);
    }
  }
  piVar3 = (int *)FUN_00680ef0();
  iVar4 = (**(code **)(*piVar3 + 0x2c))();
  in_ECX[0x7e] = iVar4;
  FUN_00689e10(param_1);
  puVar1 = (undefined4 *)in_ECX[0x21];
  in_ECX[0x1f] = param_2;
  in_ECX[0x20] = 0;
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
      FUN_00404860(puVar1 + -1);
    }
    else {
      (**(code **)*puVar1)(3);
    }
  }
  uVar2 = in_ECX[0x1f];
  uVar7 = -(uint)((int)((ulonglong)uVar2 * 0xa8 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0xa8);
  puVar5 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar7) | uVar7 + 4,0,0xffffffff,0);
  local_8 = 0;
  if (puVar5 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = puVar5 + 1;
    *puVar5 = uVar2;
    _eh_vector_constructor_iterator_(puVar6,0xa8,uVar2,FUN_0068d230,FUN_0068d800);
  }
  in_ECX[0x22] = in_ECX[0x1f];
  in_ECX[0x21] = (int)puVar6;
  in_ECX[0x16] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  FUN_0068a9d0(FUN_0068c550);
  ExceptionList = local_10;
  return;
}

