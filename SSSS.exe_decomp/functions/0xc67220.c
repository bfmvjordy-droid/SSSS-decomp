// rea decompile_all
// name: FUN_00c67220
// address: 0xc67220
// body: available
// range: 0xc67220-0xc673da inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c67220(void)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  int *in_ECX;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtPhysics 2012";
    uVar2 = rdtsc();
    local_24 = (undefined4)uVar2;
    puVar1[1] = local_24;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  if (in_ECX[10] != 0) {
    uVar4 = FUN_00c66f40();
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = &DAT_0186626c;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    return uVar4;
  }
  local_20 = (float)in_ECX[6];
  local_1c = (float)in_ECX[6] + (float)in_ECX[7];
  local_18 = local_1c - local_20;
  if (local_18 == 0.0) {
    local_14 = 0.0;
  }
  else {
    local_14 = 1.0 / local_18;
  }
  (**(code **)(*in_ECX + 0x48))(&local_20);
  if (DAT_022a7dcc == 1) {
    in_ECX[10] = 2;
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = &DAT_0186626c;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    return 2;
  }
  in_ECX[6] = (int)((float)in_ECX[6] + (float)in_ECX[7]);
  FUN_00c45130();
  if (*(int *)(in_ECX[3] + 0x184) != 0) {
    pvVar5 = TlsGetValue(DAT_022a7d4c);
    puVar1 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar1 = "TtPostCollideCB";
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
    }
    FUN_00c75090(in_ECX[3],&local_24);
    pvVar5 = TlsGetValue(DAT_022a7d4c);
    puVar1 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar1 = &DAT_0186626c;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
    }
  }
  *(undefined1 *)(in_ECX + 4) = 1;
  in_ECX[10] = 0;
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return 0;
}

