// rea decompile_all
// name: FUN_00df1a10
// address: 0xdf1a10
// body: available
// range: 0xdf1a10-0xdf1ce4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00df1a10(int *param_1,char param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  float fVar5;
  LPVOID pvVar6;
  int iVar7;
  int in_ECX;
  float fVar8;
  float fVar9;
  int iVar10;
  int local_3c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = "TtgetGround";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
  }
  *(undefined4 *)(param_3 + 0x20) = 0;
  *(undefined4 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x28) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  *(undefined4 *)(param_3 + 0x10) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x30) = 0;
  *(undefined1 *)(param_3 + 0x34) = 0;
  iVar3 = param_1[1];
  if (0 < iVar3) {
    iVar10 = 0;
    local_3c = iVar3;
    do {
      iVar7 = *param_1 + iVar10;
      *(float *)(param_3 + 0x20) = *(float *)(param_3 + 0x20) + *(float *)(*param_1 + 0x30 + iVar10)
      ;
      *(float *)(param_3 + 0x24) = *(float *)(iVar7 + 0x34) + *(float *)(param_3 + 0x24);
      *(float *)(param_3 + 0x28) = *(float *)(iVar7 + 0x38) + *(float *)(param_3 + 0x28);
      *(float *)(param_3 + 0x2c) = *(float *)(iVar7 + 0x3c) + *(float *)(param_3 + 0x2c);
      *(float *)(param_3 + 0x10) = *(float *)(iVar7 + 0x10) + *(float *)(param_3 + 0x10);
      *(float *)(param_3 + 0x14) = *(float *)(iVar7 + 0x14) + *(float *)(param_3 + 0x14);
      *(float *)(param_3 + 0x18) = *(float *)(iVar7 + 0x18) + *(float *)(param_3 + 0x18);
      *(float *)(param_3 + 0x1c) = *(float *)(iVar7 + 0x1c) + *(float *)(param_3 + 0x1c);
      *(float *)(param_3 + 0x30) = *(float *)(iVar7 + 0x1c) + *(float *)(param_3 + 0x30);
      cVar1 = *(char *)(*(int *)(iVar7 + 0x20) + 0xe8);
      if (cVar1 == '\x04') {
        FUN_0063c630(iVar7,&local_30);
        *(float *)(param_3 + 0x20) = *(float *)(param_3 + 0x20) + local_30;
        *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) + local_2c;
        *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) + local_28;
        fVar8 = *(float *)(param_3 + 0x2c) + local_24;
LAB_00df1b68:
        *(float *)(param_3 + 0x2c) = fVar8;
      }
      else if ((cVar1 != '\x05') && (*(undefined1 *)(param_3 + 0x34) = 1, param_2 != '\0')) {
        FUN_0063c630(iVar7,&local_20);
        *(float *)(param_3 + 0x20) = *(float *)(param_3 + 0x20) + local_20;
        *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) + local_1c;
        *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) + local_18;
        fVar8 = *(float *)(param_3 + 0x2c) + local_14;
        goto LAB_00df1b68;
      }
      iVar10 = iVar10 + 0x40;
      local_3c = local_3c + -1;
    } while (local_3c != 0);
  }
  fVar8 = 0.0;
  fVar9 = *(float *)(param_3 + 0x18) * *(float *)(param_3 + 0x18) +
          *(float *)(param_3 + 0x10) * *(float *)(param_3 + 0x10) +
          *(float *)(param_3 + 0x14) * *(float *)(param_3 + 0x14);
  if (NAN(fVar9) || fVar9 < 0.0 == (fVar9 == 0.0)) {
    fVar5 = fVar9 * 0.5;
    fVar8 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
    fVar8 = fVar8 * 1.5 - fVar8 * fVar5 * fVar8 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar5 * fVar8 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar5;
  }
  *(float *)(param_3 + 0x10) = *(float *)(param_3 + 0x10) * fVar8;
  *(float *)(param_3 + 0x14) = *(float *)(param_3 + 0x14) * fVar8;
  *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) * fVar8;
  *(float *)(param_3 + 0x1c) = fVar8 * *(float *)(param_3 + 0x1c);
  fVar8 = (float)iVar3;
  fVar9 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f & 0x7f000000U - (int)fVar8);
  fVar9 = (2.0 - fVar9 * fVar8) * fVar9;
  fVar9 = (2.0 - fVar9 * fVar8) * fVar9;
  fVar9 = fVar9 * (2.0 - fVar9 * fVar8);
  *(float *)(param_3 + 0x20) = *(float *)(param_3 + 0x20) * fVar9;
  *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) * fVar9;
  *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) * fVar9;
  *(float *)(param_3 + 0x2c) = *(float *)(param_3 + 0x2c) * fVar9;
  fVar9 = fVar9 * *(float *)(param_3 + 0x30);
  *(float *)(param_3 + 0x30) = fVar9;
  if (*(char *)(param_3 + 0x34) == '\0') {
    fVar9 = fVar9 - *(float *)(in_ECX + 0x40);
  }
  else {
    fVar9 = 0.01;
  }
  *(float *)(param_3 + 0x30) = fVar9;
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = &DAT_0186626c;
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
  }
  return;
}

