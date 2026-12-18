// rea decompile_all
// name: FUN_009d7fe0
// address: 0x9d7fe0
// body: available
// range: 0x9d7fe0-0x9d812f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_009d7fe0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_1068 [4];
  undefined1 auStack_1052 [2];
  undefined4 local_1050;
  undefined4 local_104c;
  undefined4 uStack_1048;
  undefined4 local_1030 [11];
  undefined1 auStack_1004 [20];
  undefined4 uStack_ff0;
  undefined4 local_fe0;
  char acStack_828 [2060];
  code *pcStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  uStack_4 = 0x9d7fea;
  FUN_009d87e0();
  local_1030[0] = 0x58;
  local_fe0 = 0x7d1;
  puVar2 = GetCurrentProcess();
  iVar4 = 0;
  if (0 < param_2) {
    do {
      uVar1 = *(undefined4 *)(param_1 + iVar4 * 4);
      local_1050 = 0;
      local_104c = 0;
      iVar3 = (**(code **)(PTR_DAT_01b06864 + 0x34))(puVar2,uVar1,0,&local_1050);
      if (iVar3 == 0) {
        if (DAT_022a7d59 == '\0') {
          OutputDebugStringA(
                            "**************************************************************\n* Cannot find symbol for an address\n* Either debug information was not found or your version of\n* dbghelp.dll may be too old to understand the debug format.\n* For more information, see comments in hkStackTracerWin32.cxx\n* Y:\\NightlyJobs\\20141121-01\\Source\\Common/Base/System/StackTracer/Impl/hkStackTracerWin32.cxx\n**************************************************************"
                            );
          DAT_022a7d59 = '\x01';
        }
        pcVar5 = "(unknown - see comments in hkStackTracerWin32.cxx)";
        puVar2 = &uStack_ff0;
        for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar2 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          puVar2 = puVar2 + 1;
        }
        *(undefined2 *)puVar2 = *(undefined2 *)pcVar5;
        *(char *)((int)puVar2 + 2) = pcVar5[2];
        puVar2 = local_1030;
      }
      local_1050 = 0;
      local_104c = 0;
      uStack_1048 = 0;
      (**(code **)(PTR_DAT_01b06864 + 0x44))(puVar2,uVar1,0,auStack_1068 + 4,auStack_1068 + 0xc);
      _snprintf(acStack_828,0x800,"%s(%i):\'%s\'\n",unaff_EBX,local_1030,auStack_1004);
      (*pcStack_1c)(acStack_828,uStack_18);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  return;
}

