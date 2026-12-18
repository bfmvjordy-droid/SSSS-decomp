// rea decompile_all
// name: FUN_00db79f0
// address: 0xdb79f0
// body: available
// range: 0xdb79f0-0xdb7a3c inclusive
// range: 0xdb7a40-0xdb7cb1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00db7bb0) */
/* WARNING: Removing unreachable block (ram,0x00db7c86) */

void FUN_00db79f0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  undefined1 auStack_17a [2];
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [72];
  undefined1 auStack_110 [96];
  undefined1 auStack_b0 [72];
  undefined1 auStack_68 [104];
  
  in_ECX[3] = param_2;
  in_ECX[10] = 0;
  in_ECX[9] = param_3;
  if (param_1 != 0) {
    piVar1 = in_ECX + 0xc;
    (**(code **)(*in_ECX + 0x1c))(param_1,piVar1);
    in_ECX[6] = 0;
    uVar2 = *(uint *)(param_1 + 0x28);
    if (uVar2 != 0) {
      iVar4 = 0;
      do {
        uVar2 = uVar2 >> 1;
        iVar4 = iVar4 + 1;
      } while (uVar2 != 0);
      in_ECX[6] = iVar4;
    }
    in_ECX[7] = in_ECX[6] >> 1;
    in_ECX[6] = (in_ECX[6] / in_ECX[0x1c] + 2) * in_ECX[0x1c] + -1;
    FUN_00db8640(param_1,piVar1);
    FUN_00db85c0(auStack_158,param_1,piVar1);
    FUN_00db5920(param_1,auStack_158,auStack_110);
    FUN_00db8640(param_1,piVar1);
    FUN_00db85c0(auStack_110,param_1,piVar1);
    FUN_00db6ec0(param_1,auStack_110,auStack_68);
    FUN_00db85c0(auStack_158,param_1,piVar1);
    if (in_ECX[5] == 0) {
      FUN_00db70e0(param_1,auStack_158,auStack_b0);
      return;
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    iVar4 = in_ECX[5];
    if (*(uint *)(iVar4 + 0x14) == (*(uint *)(iVar4 + 0x18) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,iVar4 + 0x10,8);
    }
    *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
    iVar4 = in_ECX[4];
    FUN_00db85c0(auStack_158,param_1,piVar1);
    FUN_00db4870(0x100000);
    in_ECX[4] = (int)auStack_178;
    FUN_00db72e0(param_1,auStack_158,auStack_110,auStack_17a + -10);
    FUN_00db64f0(param_1,*(undefined4 *)(param_1 + 0x40),0);
    FUN_00db48d0();
    FUN_00db4870(0x100000);
    in_ECX[4] = (int)auStack_178;
    FUN_00db7790(param_1,auStack_158,auStack_b0,*(undefined4 *)(param_1 + 0x40),auStack_17a + -10);
    if (*(int *)(in_ECX[5] + 0x1c) != 0) {
      iVar3 = *(int *)(in_ECX[4] + 0xc) + 5;
      FUN_00db54c0((-iVar3 & 3U) + iVar3,0);
    }
    in_ECX[4] = iVar4;
    FUN_00db6630(in_ECX[5],auStack_178,auStack_17a + -10);
    piVar1 = (int *)(*(int *)(in_ECX[5] + 0x10) + *(int *)(param_1 + 0x40) * 8);
    *piVar1 = in_ECX[4];
    FUN_0060bc10();
    piVar1[1] = *(int *)(in_ECX[4] + 0xc);
    FUN_00db48d0();
  }
  return;
}

