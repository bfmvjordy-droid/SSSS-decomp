// rea decompile_all
// name: FUN_00c5bf00
// address: 0xc5bf00
// body: available
// range: 0xc5bf00-0xc5c3a4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc5c35d with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c5bf00(undefined4 param_1,float param_2)

{
  float fVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  char cVar7;
  LPVOID pvVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int in_ECX;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  undefined2 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar3 = "LtPhysics 2012";
    puVar3[3] = "StInit";
    uVar6 = rdtsc();
    local_60 = (undefined4)uVar6;
    puVar3[1] = local_60;
    *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 4;
  }
  *(undefined1 *)(in_ECX + 0x68) = 1;
  piVar9 = (int *)(*(int *)(in_ECX + 0xc) + 0x8c);
  *piVar9 = *piVar9 + 1;
  *(float *)(in_ECX + 0x1c) = param_2;
  local_50 = *(float *)(in_ECX + 0x18);
  local_4c = param_2 + *(float *)(in_ECX + 0x18);
  local_48 = local_4c - local_50;
  if (local_48 == 0.0) {
    local_44 = 0.0;
  }
  else {
    local_44 = 1.0 / local_48;
  }
  iVar4 = *(int *)(in_ECX + 0xc);
  *(float *)(iVar4 + 0x1e0) = local_50;
  *(float *)(iVar4 + 0x1e4) = local_4c;
  *(float *)(iVar4 + 0x1e8) = local_48;
  *(float *)(iVar4 + 0x1ec) = local_44;
  iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + 0x70);
  *(float *)(iVar4 + 0x50) = local_50;
  *(float *)(iVar4 + 0x54) = local_4c;
  *(float *)(iVar4 + 0x58) = local_48;
  *(float *)(iVar4 + 0x5c) = local_44;
  (**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + 0x4c) + 0x18))(*(int *)(in_ECX + 0xc),&local_50);
  FUN_00c46350(&uStack_64);
  piVar9 = (int *)FUN_009b6090();
  cVar7 = (**(code **)(*piVar9 + 0x1c))(uStack_64);
  if (cVar7 == '\0') {
    iVar10 = FUN_00c469c0();
    iVar4 = *(int *)(in_ECX + 0xc);
    if (iVar10 == 0) {
      if (*(char *)(iVar4 + 0x54) != '\0') {
        pcVar5 = (code *)swi(3);
        uVar11 = (*pcVar5)();
        return uVar11;
      }
      *(undefined4 *)(in_ECX + 0x28) = 1;
      piVar9 = (int *)(iVar4 + 0x8c);
      *piVar9 = *piVar9 + -1;
      if ((*piVar9 == 0) && (*(char *)(iVar4 + 0x94) == '\0')) {
        if (*(int *)(iVar4 + 0x84) != 0) {
          FUN_00c450f0();
        }
        if ((*(int *)(iVar4 + 0x9c) == 1) && (*(int *)(iVar4 + 0x88) != 0)) {
          FUN_00c45110();
        }
      }
      return 1;
    }
    piVar9 = (int *)(iVar4 + 0x8c);
    *piVar9 = *piVar9 + -1;
    if ((*piVar9 == 0) && (*(char *)(iVar4 + 0x94) == '\0')) {
      if (*(int *)(iVar4 + 0x84) != 0) {
        FUN_00c450f0();
      }
      if ((*(int *)(iVar4 + 0x9c) == 1) && (*(int *)(iVar4 + 0x88) != 0)) {
        FUN_00c45110();
      }
    }
    FUN_00c7d590(*(undefined4 *)(in_ECX + 0xc));
    piVar9 = (int *)(*(int *)(in_ECX + 0xc) + 0x8c);
    *piVar9 = *piVar9 + 1;
  }
  iVar4 = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(iVar4 + 0x1e0) = uStack_5c;
  *(undefined4 *)(iVar4 + 0x1e4) = uStack_58;
  *(float *)(iVar4 + 0x1e8) = fStack_54;
  *(float *)(iVar4 + 0x1ec) = local_50;
  iVar4 = *(int *)(in_ECX + 0xc);
  *(float *)(iVar4 + 0x314) = *(float *)(iVar4 + 0x328) * fStack_54;
  *(float *)(iVar4 + 0x318) = (float)*(int *)(iVar4 + 0x31c) * local_50;
  iVar10 = *(int *)(in_ECX + 0xc);
  fVar1 = *(float *)(iVar4 + 0x314);
  *(float *)(iVar4 + 0x200) = *(float *)(iVar10 + 0x10) * fVar1;
  *(float *)(iVar4 + 0x204) = *(float *)(iVar10 + 0x14) * fVar1;
  *(float *)(iVar4 + 0x208) = *(float *)(iVar10 + 0x18) * fVar1;
  *(float *)(iVar4 + 0x20c) = fVar1 * *(float *)(iVar10 + 0x1c);
  iVar10 = *(int *)(in_ECX + 0xc);
  *(float *)(iVar4 + 0x210) = *(float *)(iVar10 + 0x10) * fStack_54;
  *(float *)(iVar4 + 0x214) = *(float *)(iVar10 + 0x14) * fStack_54;
  *(float *)(iVar4 + 0x218) = *(float *)(iVar10 + 0x18) * fStack_54;
  *(float *)(iVar4 + 0x21c) = fStack_54 * *(float *)(iVar10 + 0x1c);
  **(undefined4 **)(*(int *)(in_ECX + 0xc) + 0x1c8) = 0;
  puVar3 = *(undefined4 **)(*(int *)(in_ECX + 0xc) + 0x6c);
  puVar3[0x3d] = *(int *)(in_ECX + 0xc) + 0x1e0;
  iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + 0x70);
  FUN_00c5f3f0(iVar4);
  puVar3[0x30] = *(undefined4 *)(iVar4 + 0x50);
  puVar3[0x31] = *(undefined4 *)(iVar4 + 0x54);
  puVar3[0x32] = *(undefined4 *)(iVar4 + 0x58);
  puVar3[0x33] = *(undefined4 *)(iVar4 + 0x5c);
  puVar3[0x34] = *(undefined4 *)(iVar4 + 0x60);
  puVar3[0x36] = *(undefined4 *)(iVar4 + 0x68);
  *(undefined1 *)(puVar3 + 0x37) = *(undefined1 *)(iVar4 + 0x6c);
  *(undefined1 *)((int)puVar3 + 0xdd) = *(undefined1 *)(iVar4 + 0x6d);
  puVar3[0x38] = *(undefined4 *)(iVar4 + 0x70);
  iVar4 = *(int *)(in_ECX + 0xc);
  FUN_00c5e8e0(iVar4 + 0x1f0,iVar4 + 0x1e0,*(undefined4 *)(iVar4 + 0x1c8));
  puVar3[0x3c] = in_ECX;
  uVar11 = *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xc) + 0x70) + 0xc);
  puVar3[0x3f] = &DAT_0246fa50;
  puVar3[0x3e] = uVar11;
  *puVar3 = *(undefined4 *)(in_ECX + 0xc);
  iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + 0x2c);
  if (0 < iVar4) {
    if (*(char *)(*(int *)(in_ECX + 0xc) + 0xac) != '\0') {
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      puVar3 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar3 = "StActions";
        uVar6 = rdtsc();
        puVar3[1] = (int)uVar6;
        *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
      }
      piVar9 = (int *)(*(int *)(in_ECX + 0xc) + 0x90);
      *piVar9 = *piVar9 + -1;
      FUN_00c67140();
      piVar9 = (int *)(*(int *)(in_ECX + 0xc) + 0x90);
      *piVar9 = *piVar9 + 1;
    }
    local_48 = -NAN;
    uStack_3c = 0;
    local_4c = (float)CONCAT13((char)((uint)local_4c >> 0x18),0x20000);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x6c);
    iStack_2c = iVar4;
    FUN_009b0440(0,iVar4);
    FUN_009b0440(1,iVar4);
    FUN_009b0780(&local_4c,1);
  }
  iVar4 = *(int *)(in_ECX + 0xc);
  *(char *)(iVar4 + 0x32f) = *(char *)(iVar4 + 0x32f) + '\x01';
  bVar2 = *(byte *)(iVar4 + 0x32f);
  if ((bVar2 - 4 & 7) == 0) {
    *(byte *)(iVar4 + 0x32d) = *(byte *)(iVar4 + 0x32d) ^ 1;
  }
  if ((bVar2 & 7) == 0) {
    *(byte *)(iVar4 + 0x32d) = *(byte *)(iVar4 + 0x32d) ^ 2;
  }
  if ((bVar2 & 0xf) == 0) {
    *(undefined1 *)(iVar4 + 0x32f) = 0;
    *(char *)(iVar4 + 0x32e) = '\x01' - *(char *)(iVar4 + 0x32e);
  }
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x2c);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x38);
  FUN_00c450c0();
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar3 = &DAT_019d89b0;
    uVar6 = rdtsc();
    puVar3[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
  }
  *(undefined4 *)(in_ECX + 0x28) = 0;
  return 0;
}

