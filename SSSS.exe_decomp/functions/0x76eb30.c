// rea decompile_all
// name: FUN_0076eb30
// address: 0x76eb30
// body: available
// range: 0x76eb30-0x76ee6a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0076eb30(void)

{
  uint *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int in_ECX;
  float10 fVar8;
  
  FUN_00607c90();
  FUN_00720040();
  *(undefined4 *)(in_ECX + 0xc2c) = *(undefined4 *)(in_ECX + 0xc28);
  *(undefined4 *)(in_ECX + 0xc34) = *(undefined4 *)(in_ECX + 0xc30);
  FUN_0077a890();
  puVar1 = (uint *)(in_ECX + 0x20 + *(int *)(in_ECX + 0xc24) * 0x30);
  FUN_00513710();
  uVar2 = *(undefined4 *)(in_ECX + 0x10);
  cVar3 = FUN_0076e4d0();
  if (cVar3 == '\0') {
    uVar6 = FUN_00720180(uVar2);
    *puVar1 = uVar6;
    puVar7 = (undefined4 *)FUN_007201f0(uVar2);
    iVar5 = *(int *)(in_ECX + 0xc38);
    *(undefined4 *)(iVar5 + 0x30) = *puVar7;
    *(undefined4 *)(iVar5 + 0x34) = puVar7[1];
    *(undefined4 *)(iVar5 + 0x38) = puVar7[2];
    *(undefined4 *)(iVar5 + 0x3c) = puVar7[3];
    iVar5 = *(int *)(in_ECX + 0xc38);
    puVar1[4] = *(uint *)(iVar5 + 0x30);
    puVar1[5] = *(uint *)(iVar5 + 0x34);
    puVar1[6] = *(uint *)(iVar5 + 0x38);
    puVar1[7] = *(uint *)(iVar5 + 0x3c);
    fVar8 = (float10)FUN_00413400();
    *(float *)(in_ECX + 0xc28) = (float)fVar8;
    puVar7 = (undefined4 *)FUN_00720280(uVar2);
    iVar5 = *(int *)(in_ECX + 0xc38);
    *(undefined4 *)(iVar5 + 0x40) = *puVar7;
    *(undefined4 *)(iVar5 + 0x44) = puVar7[1];
    *(undefined4 *)(iVar5 + 0x48) = puVar7[2];
    *(undefined4 *)(iVar5 + 0x4c) = puVar7[3];
    iVar5 = *(int *)(in_ECX + 0xc38);
    puVar1[8] = *(uint *)(iVar5 + 0x40);
    puVar1[9] = *(uint *)(iVar5 + 0x44);
    puVar1[10] = *(uint *)(iVar5 + 0x48);
    puVar1[0xb] = *(uint *)(iVar5 + 0x4c);
    fVar8 = (float10)FUN_00413400();
    *(float *)(in_ECX + 0xc30) = (float)fVar8;
    return;
  }
  uVar4 = FUN_0076ea60();
  FUN_004184e0(uVar4);
  iVar5 = FUN_006dc1b0();
  if (iVar5 != 0) {
    *puVar1 = *puVar1 | 0x80;
  }
  iVar5 = FUN_006dc1b0();
  if (iVar5 != 0) {
    *puVar1 = *puVar1 | 1;
  }
  iVar5 = FUN_006dc1b0();
  if (iVar5 != 0) {
    *puVar1 = *puVar1 | 2;
  }
  iVar5 = FUN_006dc1b0();
  if (iVar5 != 0) {
    *puVar1 = *puVar1 | 4;
  }
  iVar5 = FUN_006dc1b0();
  if (iVar5 != 0) {
    *puVar1 = *puVar1 | 8;
  }
  iVar5 = FUN_006dc1b0();
  if (iVar5 != 0) {
    *puVar1 = *puVar1 | 0x10;
  }
  iVar5 = FUN_006dc1b0();
  if (iVar5 != 0) {
    *puVar1 = *puVar1 | 0x20;
  }
  iVar5 = FUN_006dc1b0();
  if (iVar5 != 0) {
    *puVar1 = *puVar1 | 0x40;
  }
  iVar5 = FUN_006dc1b0();
  if (iVar5 != 0) {
    *puVar1 = *puVar1 | 0x100;
  }
  uVar6 = *puVar1;
  if (((uVar6 & 0x20) != 0) && ((uVar6 & 3) != 0)) {
    *puVar1 = uVar6 | 0x200;
  }
  uVar6 = *puVar1;
  if ((uVar6 & 0x40) != 0) {
    if ((uVar6 & 1) != 0) {
      *puVar1 = uVar6 | 0x400;
    }
    if ((*puVar1 & 2) != 0) {
      *puVar1 = *puVar1 | 0x800;
    }
    if ((*puVar1 & 4) != 0) {
      *puVar1 = *puVar1 | 0x8000;
    }
  }
  uVar6 = *puVar1;
  if ((uVar6 & 0x10) != 0) {
    if ((uVar6 & 1) != 0) {
      *puVar1 = uVar6 | 0x1000;
    }
    if ((*puVar1 & 2) != 0) {
      *puVar1 = *puVar1 | 0x2000;
    }
    if ((*puVar1 & 8) != 0) {
      *puVar1 = *puVar1 | 0x4000;
    }
  }
  uVar6 = *puVar1;
  if (((uVar6 & 0x20) != 0) && ((uVar6 & 4) != 0)) {
    *puVar1 = uVar6 | 0x10000;
  }
  iVar5 = *(int *)(in_ECX + 0xc38);
  puVar1[4] = *(uint *)(iVar5 + 0x30);
  puVar1[5] = *(uint *)(iVar5 + 0x34);
  puVar1[6] = *(uint *)(iVar5 + 0x38);
  puVar1[7] = *(uint *)(iVar5 + 0x3c);
  fVar8 = (float10)FUN_00413400();
  *(float *)(in_ECX + 0xc28) = (float)fVar8;
  iVar5 = *(int *)(in_ECX + 0xc38);
  puVar1[8] = *(uint *)(iVar5 + 0x40);
  puVar1[9] = *(uint *)(iVar5 + 0x44);
  puVar1[10] = *(uint *)(iVar5 + 0x48);
  puVar1[0xb] = *(uint *)(iVar5 + 0x4c);
  fVar8 = (float10)FUN_00413400();
  *(float *)(in_ECX + 0xc30) = (float)fVar8;
  FUN_007201a0(uVar2,*puVar1);
  FUN_007201c0(uVar2,puVar1 + 4);
  FUN_00720210(uVar2,*(undefined4 *)(in_ECX + 0xc28));
  FUN_00720250(uVar2,puVar1 + 8);
  FUN_007202a0(uVar2,*(undefined4 *)(in_ECX + 0xc30));
  return;
}

