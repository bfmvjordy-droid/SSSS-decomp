// rea decompile_all
// name: FUN_006a4690
// address: 0x6a4690
// body: available
// range: 0x6a4690-0x6a4782 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006a4690(undefined4 param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int *in_ECX;
  uint uVar6;
  
  iVar3 = in_ECX[3];
  uVar1 = *(ushort *)(iVar3 + 6);
  uVar6 = 0;
  if ((uVar1 & 0xf000) == 0x3000) {
    uVar6 = (**(code **)(*in_ECX + 8))(uVar1,param_1);
  }
  else if (((uVar1 & 0xf000) == 0x4000) && (uVar1 == 0x4000)) {
    FUN_00722050();
    uVar6 = FUN_00721f10();
    uVar6 = uVar6 % 100;
    if (uVar6 == 0) {
      FUN_00722050();
      uVar6 = FUN_00721f10();
      uVar6 = uVar6 % 100;
      if (uVar6 == 0) {
        FUN_00722050();
        uVar6 = FUN_00721f10();
        uVar6 = uVar6 % 100;
      }
    }
  }
  uVar4 = (uint)*(ushort *)(iVar3 + 10);
  bVar5 = 0;
  switch(*(undefined2 *)(iVar3 + 8)) {
  case 0:
    if (uVar6 != uVar4) goto switchD_006a4722_default;
    break;
  case 1:
    if (uVar6 == uVar4) goto switchD_006a4722_default;
    break;
  case 2:
    if ((int)uVar6 <= (int)uVar4) goto switchD_006a4722_default;
    break;
  case 3:
    if ((int)uVar6 < (int)uVar4) goto switchD_006a4722_default;
    break;
  case 4:
    if ((int)uVar4 <= (int)uVar6) goto switchD_006a4722_default;
    break;
  case 5:
    if ((int)uVar4 < (int)uVar6) goto switchD_006a4722_default;
    break;
  default:
    goto switchD_006a4722_default;
  }
  bVar5 = 1;
switchD_006a4722_default:
  sVar2 = *(short *)(iVar3 + 4);
  if (sVar2 == 0) {
    *(byte *)(in_ECX + 0xd) = bVar5;
  }
  else if (sVar2 == 1) {
    *(byte *)(in_ECX + 0xd) = *(byte *)(in_ECX + 0xd) & bVar5;
  }
  else if (sVar2 == 2) {
    *(byte *)(in_ECX + 0xd) = *(byte *)(in_ECX + 0xd) | bVar5;
  }
  in_ECX[3] = in_ECX[3] + (uint)*(byte *)(iVar3 + 2) * 4;
  return 1;
}

