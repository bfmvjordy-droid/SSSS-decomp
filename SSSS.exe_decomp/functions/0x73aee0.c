// rea decompile_all
// name: FUN_0073aee0
// address: 0x73aee0
// body: available
// range: 0x73aee0-0x73af08 inclusive
// range: 0x73af10-0x73b076 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0073aee0(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_8;
  
  local_8 = param_1;
  if (param_1 < param_2) {
    puVar2 = (undefined4 *)(param_1 * 0xd0 + 0x48 + in_ECX);
    do {
      if ((puVar2[-4] != 0) && (puVar2[-3] != 0)) {
        uVar1 = FUN_00404440(0x28,0,0xffffffff,0);
        puVar2[1] = uVar1;
        thunk_FUN_007db800();
        thunk_FUN_007db800();
        iVar3 = 0;
        do {
          uVar1 = FUN_0072dc60(iVar3,0);
          *(undefined4 *)(puVar2[1] + iVar3 * 4) = uVar1;
          iVar3 = iVar3 + 1;
        } while (iVar3 < 10);
        uVar1 = FUN_004040e0(0,0xffffffff,0,0);
        uVar5 = 0;
        uVar4 = 0;
        puVar2[-2] = uVar1;
        uVar1 = FUN_0072dc60(0,0);
        FUN_004038d0(uVar1,uVar4,uVar5);
        uVar1 = FUN_004040e0(0,0xffffffff,0,0);
        uVar5 = 0;
        uVar4 = 0;
        *puVar2 = uVar1;
        uVar1 = FUN_0072dc60(2,0);
        FUN_004038d0(uVar1,uVar4,uVar5);
        FUN_0073cae0();
        FUN_0073c7c0(*(undefined4 *)(puVar2[1] + 0xc),0,local_8,0);
        FUN_00764a90();
        FUN_00763c00(*(undefined4 *)(puVar2[1] + 0xc),1,local_8,0);
        uVar1 = FUN_004040e0(0,0xffffffff,0,0);
        uVar5 = 0;
        uVar4 = 0;
        puVar2[-1] = uVar1;
        uVar1 = FUN_0072dc60(1,0);
        FUN_004038d0(uVar1,uVar4,uVar5);
        iVar3 = FUN_00739ec0(local_8,3,3);
        if (iVar3 != 0) {
          FUN_0073a640(puVar2 + -4,iVar3,local_8);
        }
      }
      local_8 = local_8 + 1;
      puVar2 = puVar2 + 0x34;
    } while (local_8 < param_2);
  }
  FUN_00739f10(param_1,param_2);
  return 0;
}

