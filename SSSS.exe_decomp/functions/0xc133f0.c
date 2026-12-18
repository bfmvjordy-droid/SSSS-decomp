// rea decompile_all
// name: FUN_00c133f0
// address: 0xc133f0
// body: available
// range: 0xc133f0-0xc1356a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c133f0(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int local_50 [3];
  int *local_44;
  undefined **local_40;
  undefined4 local_3c;
  char local_38;
  undefined4 local_14;
  
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "LthkpBvAgent";
    puVar2[3] = "StcheckBvShape";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 4;
  }
  iVar3 = *param_1;
  local_44 = param_1;
  local_50[2] = param_1[2];
  local_50[0] = *(int *)(iVar3 + 0x10);
  local_50[1] = 0xffffffff;
  bVar1 = *(byte *)(*param_2 + 8);
  local_14 = DAT_01b057d0;
  local_3c = 0x7f7fffee;
  local_40 = hkpSimpleClosestContactCollector::vftable;
  local_38 = '\0';
  (**(code **)(*param_3 +
              ((uint)*(byte *)((uint)*(byte *)(local_50[0] + 8) * 0x23 + *param_3 + 0x1a0 +
                              (uint)bVar1) * 5 + 0x2d0) * 4))
            (local_50,param_2,param_3,&local_40,&local_40);
  if (local_38 != '\0') {
    pvVar5 = TlsGetValue(DAT_022a7d4c);
    puVar2 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar2 = "Stchild";
      uVar4 = rdtsc();
      puVar2[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
    }
    local_50[0] = *(int *)(iVar3 + 0x18);
    local_50[1] = 0;
    (**(code **)(*param_3 +
                ((uint)*(byte *)((uint)*(byte *)(local_50[0] + 8) * 0x23 + *param_3 + 0x1a0 +
                                (uint)bVar1) * 5 + 0x2d0) * 4))
              (local_50,param_2,param_3,param_4,param_5);
  }
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = &DAT_019d89b0;
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  return;
}

