// rea decompile_all
// name: FUN_009e4320
// address: 0x9e4320
// body: available
// range: 0x9e4320-0x9e438b inclusive
// range: 0x9e4390-0x9e4515 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009e4320(int param_1)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *local_c;
  
  iVar8 = *(int *)(param_1 + 0xc);
  pvVar2 = TlsGetValue(DAT_022a13a8);
  puVar3 = *(undefined4 **)((int)pvVar2 + 0xc);
  uVar7 = iVar8 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar2 + 8) < (int)uVar7) ||
     (*(uint *)((int)pvVar2 + 0x10) < (int)puVar3 + uVar7)) {
    puVar3 = (undefined4 *)FUN_009bc150(uVar7);
  }
  else {
    *(uint *)((int)pvVar2 + 0xc) = (int)puVar3 + uVar7;
  }
  puVar6 = *(undefined4 **)(param_1 + 8);
  iVar8 = 0;
  puVar5 = (undefined4 *)(in_ECX[1] * *(int *)(param_1 + 0xc) + (int)puVar6);
  local_c = in_ECX;
  for (puVar1 = (undefined4 *)*in_ECX; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1)
  {
    if ((puVar1 < puVar6) || (puVar5 <= puVar1)) {
      local_c = puVar1;
    }
    else {
      puVar3[iVar8] = puVar1;
      *local_c = *puVar1;
      iVar8 = iVar8 + 1;
    }
  }
  puVar1 = (undefined4 *)in_ECX[8];
  if ((puVar1 < puVar6) || (puVar5 <= puVar1)) {
    if (iVar8 == *(int *)(param_1 + 0xc)) {
      pvVar2 = TlsGetValue(DAT_022a13a8);
      if (((*(int *)((int)pvVar2 + 8) < (int)uVar7) ||
          (uVar7 + (int)puVar3 != *(int *)((int)pvVar2 + 0xc))) ||
         (*(undefined4 **)((int)pvVar2 + 0x14) == puVar3)) {
        FUN_009bc380(puVar3,uVar7);
        return 1;
      }
      *(undefined4 **)((int)pvVar2 + 0xc) = puVar3;
      return 1;
    }
  }
  else if ((uint)(in_ECX[9] - (int)puVar1) / (uint)in_ECX[1] + iVar8 == *(int *)(param_1 + 0xc)) {
    in_ECX[8] = 0;
    in_ECX[9] = 0;
    pvVar2 = TlsGetValue(DAT_022a13a8);
    if (((*(int *)((int)pvVar2 + 8) < (int)uVar7) ||
        (uVar7 + (int)puVar3 != *(int *)((int)pvVar2 + 0xc))) ||
       (*(undefined4 **)((int)pvVar2 + 0x14) == puVar3)) {
      FUN_009bc380(puVar3,uVar7);
      return 1;
    }
    *(undefined4 **)((int)pvVar2 + 0xc) = puVar3;
    return 1;
  }
  if (0 < iVar8) {
    if (1 < iVar8) {
      FUN_009e4640(puVar3,0,iVar8 + -1,&LAB_009e38b0);
    }
    iVar4 = 1;
    puVar6 = (undefined4 *)*puVar3;
    if (1 < iVar8) {
      do {
        puVar1 = (undefined4 *)puVar3[iVar4];
        iVar4 = iVar4 + 1;
        *puVar6 = puVar1;
        puVar6 = puVar1;
      } while (iVar4 < iVar8);
    }
    *(undefined4 *)puVar3[iVar8 + -1] = *in_ECX;
    *in_ECX = *puVar3;
  }
  pvVar2 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar2 + 8) < (int)uVar7) ||
      (uVar7 + (int)puVar3 != *(int *)((int)pvVar2 + 0xc))) ||
     (*(undefined4 **)((int)pvVar2 + 0x14) == puVar3)) {
    FUN_009bc380(puVar3,uVar7);
    return 0;
  }
  *(undefined4 **)((int)pvVar2 + 0xc) = puVar3;
  return 0;
}

