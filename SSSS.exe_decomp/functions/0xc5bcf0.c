// rea decompile_all
// name: FUN_00c5bcf0
// address: 0xc5bcf0
// body: available
// range: 0xc5bcf0-0xc5bd8d inclusive
// range: 0xc5bda2-0xc5bef8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc5bd89 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c5bcf0(int param_1,int param_2,LPCRITICAL_SECTION param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined1 local_200 [512];
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtAgentJob.addToi";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  EnterCriticalSection(param_3);
  if ((int)(*(uint *)(in_ECX + 0x38) & 0x3fffffff) <= *(int *)(in_ECX + 0x34)) {
    FUN_009b79a0(local_200,0x200);
    FUN_009b7f80(
                "TOI event queue full, consider using HK_COLLIDABLE_QUALITY_DEBRIS for some objects or increase hkpWorldCinfo::m_sizeOfToiEventQueue"
                );
    FUN_009b78c0(0xf0323454,local_200,
                 "World\\Simulation\\Multithreaded\\hkpMultithreadedSimulation.cpp",0x41d);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x34) * 0x70 + *(int *)(in_ECX + 0x30));
  *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + 1;
  LeaveCriticalSection(param_3);
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *puVar4 = *(undefined4 *)(param_1 + 0x3030);
  *(undefined1 *)(puVar4 + 2) =
       *(undefined1 *)
        (*(char *)(param_2 + 0xc) * 0x40 + 0x1ee4 + *(int *)(*(int *)(in_ECX + 0xc) + 0x78));
  puVar4[1] = *(undefined4 *)(param_1 + 0x3034);
  puVar4[0x14] = *(undefined4 *)(param_1 + 0x3010);
  puVar4[0x15] = *(undefined4 *)(param_1 + 0x3014);
  puVar4[0x16] = *(undefined4 *)(param_1 + 0x3018);
  puVar4[0x17] = *(undefined4 *)(param_1 + 0x301c);
  puVar4[0x18] = *(undefined4 *)(param_1 + 0x3020);
  puVar4[0x19] = *(undefined4 *)(param_1 + 0x3024);
  puVar4[0x1a] = *(undefined4 *)(param_1 + 0x3028);
  puVar4[0x1b] = *(undefined4 *)(param_1 + 0x302c);
  puVar4[3] = (int)*(char *)(*(int *)(param_2 + 0x10) + 0x10) + *(int *)(param_2 + 0x10);
  puVar4[4] = (int)*(char *)(*(int *)(param_2 + 0x14) + 0x10) + *(int *)(param_2 + 0x14);
  puVar4[6] = *(undefined4 *)(param_1 + 0x3050);
  puVar4[7] = *(undefined4 *)(param_1 + 0x3054);
  puVar4[8] = *(undefined4 *)(param_1 + 0x3058);
  puVar4[9] = *(undefined4 *)(param_1 + 0x305c);
  puVar4[10] = *(undefined4 *)(param_1 + 0x3060);
  puVar4[5] = *(undefined4 *)(param_2 + 8);
  puVar4[0xb] = *(undefined4 *)(param_1 + 0x3064);
  puVar4[0xc] = *(undefined4 *)(param_1 + 0x3068);
  puVar4[0xd] = *(undefined4 *)(param_1 + 0x306c);
  puVar4[0xe] = *(undefined4 *)(param_1 + 0x3070);
  puVar4[0xf] = *(undefined4 *)(param_1 + 0x3074);
  puVar4[0x10] = *(undefined4 *)(param_1 + 0x3078);
  puVar4[0x11] = *(undefined4 *)(param_1 + 0x307c);
  return;
}

