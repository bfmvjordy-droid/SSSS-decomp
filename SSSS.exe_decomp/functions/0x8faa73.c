// rea decompile_all
// name: FUN_008faa73
// address: 0x8faa73
// body: available
// range: 0x8faa73-0x8fab53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_008faa73(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  uint in_ECX;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint local_c;
  uint local_8;
  
  puVar1 = param_1;
  local_8 = in_ECX;
  if (param_1 == (uint *)0x0) {
    local_c = 0;
    local_8 = 0;
    puVar1 = &local_c;
  }
  local_c = local_8;
  if (puVar1[1] == 0) {
    sVar4 = FUN_008ea627(*puVar1);
LAB_008faac9:
    if (sVar4 != -1) {
      iVar2 = FUN_008dd869(param_2,param_3,0x1a8,&param_1);
      if (iVar2 != 0) {
        puVar5 = (undefined4 *)(iVar2 + 7U & 0xfffffff8);
        *puVar5 = param_1;
        *(short *)(puVar5 + 2) = sVar4;
        thunk_FUN_008db20c();
        uVar7 = FUN_008e8140(*(undefined2 *)(puVar5 + 2));
        uVar3 = FUN_008eba45(0,0,0,7,puVar5 + 3,0x194);
        puVar5[1] = uVar3;
        FUN_008e7a18(uVar3,*(undefined2 *)(puVar5 + 2),uVar7);
        thunk_FUN_008db21f();
        return puVar5;
      }
      uVar7 = 0xfffffffd;
      pcVar6 = "E2011072500";
      goto LAB_008faaa6;
    }
  }
  else if (puVar1[1] == 1) {
    if (999 < *puVar1) {
      uVar7 = 0xfffffffe;
      pcVar6 = "E2011072620";
      goto LAB_008faaa6;
    }
    sVar4 = (short)*puVar1 + 1000;
    goto LAB_008faac9;
  }
  uVar7 = 0xfffffffe;
  pcVar6 = "E2011082600";
LAB_008faaa6:
  FUN_0091ec08(0,pcVar6,uVar7);
  return (undefined4 *)0x0;
}

