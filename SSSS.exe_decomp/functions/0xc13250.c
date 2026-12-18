// rea decompile_all
// name: FUN_00c13250
// address: 0xc13250
// body: available
// range: 0xc13250-0xc133eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c13250(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int unaff_EBX;
  int aiStack_64 [4];
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int *local_44;
  undefined **local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined4 local_14;
  
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LthkpBvAgent";
    puVar1[3] = "StcheckBvShape";
    uVar3 = rdtsc();
    aiStack_64[2] = (int)uVar3;
    puVar1[1] = aiStack_64[2];
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  local_54 = *param_1;
  local_44 = param_1;
  local_48 = param_1[2];
  local_50 = *(undefined4 *)(local_54 + 0x10);
  local_14 = DAT_01b057d0;
  local_3c = 0x7f7fffee;
  local_4c = 0xffffffff;
  local_40 = hkpSimpleClosestContactCollector::vftable;
  local_38 = 0;
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x18))(&local_50,param_2,param_3,&local_40,&local_40);
  if ((char)local_4c != '\0') {
    pvVar4 = TlsGetValue(DAT_022a7d4c);
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = "Stchild";
      uVar3 = rdtsc();
      puVar1[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
    }
    aiStack_64[0] = *(int *)(unaff_EBX + 0x18);
    aiStack_64[1] = 0;
    if (*(int *)(in_ECX + 0x10) == 0) {
      iVar2 = *param_3;
      iVar6 = iVar2 + 0x669;
      if (param_3[6] == 0) {
        iVar6 = iVar2 + 0x1a0;
      }
      uVar5 = (**(code **)(iVar2 + 0xb34 +
                          (uint)*(byte *)((uint)*(byte *)(aiStack_64[0] + 8) * 0x23 + iVar6 +
                                         (uint)*(byte *)(*param_2 + 8)) * 0x14))
                        (aiStack_64,param_2,param_3,*(undefined4 *)(in_ECX + 8));
      *(undefined4 *)(in_ECX + 0x10) = uVar5;
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))(aiStack_64,param_2,param_3,param_4,param_5);
  }
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_019d89b0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}

