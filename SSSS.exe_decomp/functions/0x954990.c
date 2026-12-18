// rea decompile_all
// name: FUN_00954990
// address: 0x954990
// body: available
// range: 0x954990-0x954b0e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00954990(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar6 = FUN_009464f0(param_1);
  if (iVar6 != 0) {
    FUN_009545a0(0,0xff050209);
    return;
  }
  uVar3 = param_3[10];
  if (((((uVar3 == 0) || (param_3[8] == 0)) || (uVar4 = param_3[9], uVar4 == 0)) ||
      ((((uVar3 & 0x7f) != 0 || ((param_3[8] & 0x7f) != 0)) ||
       (((uVar4 & 0x7f) != 0 || ((uVar3 == param_3[8] || (uVar3 == uVar4)))))))) ||
     ((param_3[8] == uVar4 ||
      (((((uVar1 = *(ushort *)((int)param_3 + 0x2e), (short)uVar1 < 1 ||
          (uVar2 = *(ushort *)(param_3 + 0xb), (short)uVar2 < 1)) || (0x4000 < (short)uVar1)) ||
        ((0x4000 < (short)uVar2 || ((uVar1 & 0x7f) != 0)))) || ((uVar2 & 0x7f) != 0)))))) {
    FUN_009545a0(param_1,0xff050306);
    return;
  }
  puVar7 = param_3;
  puVar8 = (undefined4 *)(param_1 + 0x1ad0);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar6 = *(int *)(param_1 + 0x19fc);
  iVar5 = *(int *)(param_1 + 0x1a00);
  *(undefined4 *)(param_1 + 0x1b10) = *(undefined4 *)(param_1 + 0x1af0);
  *(undefined4 *)(param_1 + 0x1b14) = *(undefined4 *)(param_1 + 0x1af4);
  *(undefined4 *)(param_1 + 0x1b18) = *(undefined4 *)(param_1 + 0x1af8);
  *(undefined4 *)(param_1 + 0x1b1c) = *(undefined4 *)(param_1 + 0x1afc);
  *(undefined4 *)(param_1 + 0xd0c) = *(undefined4 *)(param_1 + 0x1a2c);
  FUN_00983ed0(param_1);
  FUN_00982a60(param_1);
  FUN_0094c6d0(param_1);
  FUN_009544a0(param_1);
  FUN_00981fe0(param_1,param_2);
  param_3[0xd] = *(int *)(param_1 + 0x19fc) - iVar6;
  param_3[0xe] = *(int *)(param_1 + 0x1a00) - iVar5;
  *(undefined2 *)(param_3 + 0xf) = *(undefined2 *)(param_1 + 0x1b0c);
  *(int *)(param_1 + 0xcfc) = *(int *)(param_1 + 0xcfc) + 1;
  return;
}

