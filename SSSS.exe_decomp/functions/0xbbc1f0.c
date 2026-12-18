// rea decompile_all
// name: FUN_00bbc1f0
// address: 0xbbc1f0
// body: available
// range: 0xbbc1f0-0xbbc2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bbc1f0(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  
  in_ECX[1] = 0xffff0001;
  *(undefined2 *)(in_ECX + 2) = 0x405;
  in_ECX[4] = param_3;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = 0;
  *in_ECX = hkpConvexVerticesShape::vftable;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x18] = 0;
  uVar1 = in_ECX[0x17];
  if ((int)(uVar1 & 0x3fffffff) < param_2[1]) {
    if ((uVar1 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x15],uVar1 << 4);
    }
    param_3 = param_2[1] << 4;
    uVar2 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_3);
    in_ECX[0x15] = uVar2;
    in_ECX[0x17] = (int)(param_3 + (param_3 >> 0x1f & 0xfU)) >> 4;
  }
  iVar5 = param_2[1];
  puVar3 = (undefined4 *)in_ECX[0x15];
  in_ECX[0x16] = iVar5;
  if (0 < iVar5) {
    iVar4 = *param_2 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3[2] = *(undefined4 *)(iVar4 + 8 + (int)puVar3);
      puVar3[3] = *(undefined4 *)(iVar4 + 0xc + (int)puVar3);
      puVar3 = puVar3 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_00bbb710(*param_1,param_1[2],param_1[1]);
  return;
}

