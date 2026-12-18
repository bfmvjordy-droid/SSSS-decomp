// rea decompile_all
// name: FUN_00b30200
// address: 0xb30200
// body: available
// range: 0xb30200-0xb3047c inclusive
// range: 0xb30480-0xb30658 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b30200(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_4;
  
  iVar1 = param_2[1];
  if (in_ECX[1] < iVar1) {
    local_4 = in_ECX[1];
  }
  else {
    local_4 = iVar1;
  }
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar1) {
    FUN_009afb80(&param_1,param_1);
  }
  iVar5 = *param_2;
  iVar6 = *in_ECX;
  param_1 = 0;
  if (3 < local_4) {
    iVar4 = iVar5 - iVar6;
    iVar8 = (local_4 - 4U >> 2) + 1;
    param_1 = iVar8 * 4;
    puVar3 = (undefined4 *)(iVar5 + 100);
    puVar2 = (undefined4 *)(iVar6 + 0x50);
    do {
      puVar2[-0x10] = puVar3[-0x15];
      puVar2[-0xf] = puVar3[-0x14];
      puVar2[-0xe] = puVar3[-0x13];
      puVar2[-0xd] = puVar3[-0x12];
      puVar2[-0xc] = puVar3[-0x11];
      puVar2[-0xb] = puVar3[-0x10];
      puVar2[-10] = puVar3[-0xf];
      puVar2[-9] = puVar3[-0xe];
      puVar2[-8] = puVar3[-0xd];
      puVar2[-7] = puVar3[-0xc];
      *puVar2 = *(undefined4 *)(iVar4 + (int)puVar2);
      puVar2[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar2);
      puVar2[2] = *(undefined4 *)(iVar4 + 8 + (int)puVar2);
      puVar2[3] = *(undefined4 *)(iVar4 + 0xc + (int)puVar2);
      puVar2[4] = puVar3[-1];
      puVar2[5] = *puVar3;
      puVar2[6] = puVar3[1];
      puVar2[7] = puVar3[2];
      puVar2[8] = puVar3[3];
      puVar2[9] = puVar3[4];
      puVar2[0x10] = puVar3[0xb];
      puVar2[0x11] = puVar3[0xc];
      puVar2[0x12] = puVar3[0xd];
      puVar2[0x13] = puVar3[0xe];
      puVar2[0x14] = puVar3[0xf];
      puVar2[0x15] = puVar3[0x10];
      puVar2[0x16] = puVar3[0x11];
      puVar2[0x17] = puVar3[0x12];
      puVar2[0x18] = puVar3[0x13];
      puVar2[0x19] = puVar3[0x14];
      puVar2[0x20] = puVar3[0x1b];
      puVar2[0x21] = puVar3[0x1c];
      puVar2[0x22] = puVar3[0x1d];
      puVar2[0x23] = puVar3[0x1e];
      puVar2[0x24] = puVar3[0x1f];
      puVar2[0x25] = puVar3[0x20];
      puVar2[0x26] = puVar3[0x21];
      puVar2[0x27] = puVar3[0x22];
      puVar2[0x28] = puVar3[0x23];
      puVar2[0x29] = puVar3[0x24];
      puVar3 = puVar3 + 0x40;
      puVar2 = puVar2 + 0x40;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (param_1 < local_4) {
    puVar3 = (undefined4 *)(param_1 * 0x40 + 0x24 + iVar5);
    iVar5 = iVar5 - iVar6;
    iVar4 = local_4 - param_1;
    puVar2 = (undefined4 *)(param_1 * 0x40 + 0x10 + iVar6);
    do {
      *puVar2 = *(undefined4 *)(iVar5 + (int)puVar2);
      puVar2[1] = *(undefined4 *)(iVar5 + 4 + (int)puVar2);
      puVar2[2] = *(undefined4 *)(iVar5 + 8 + (int)puVar2);
      puVar2[3] = *(undefined4 *)(iVar5 + 0xc + (int)puVar2);
      puVar2[4] = puVar3[-1];
      puVar2[5] = *puVar3;
      puVar2[6] = puVar3[1];
      puVar2[7] = puVar3[2];
      puVar2[8] = puVar3[3];
      puVar2[9] = puVar3[4];
      puVar3 = puVar3 + 0x10;
      puVar2 = puVar2 + 0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = iVar1 - local_4;
  iVar6 = *param_2 + local_4 * 0x40;
  iVar8 = *in_ECX + local_4 * 0x40;
  iVar5 = 0;
  if (3 < iVar4) {
    param_2 = (int *)((iVar4 - 4U >> 2) + 1);
    iVar7 = iVar6 - iVar8;
    iVar5 = (int)param_2 * 4;
    puVar3 = (undefined4 *)(iVar6 + 0x6c);
    puVar2 = (undefined4 *)(iVar8 + 0x50);
    do {
      if (puVar2 != (undefined4 *)0x50) {
        puVar2[-0x10] = puVar3[-0x17];
        puVar2[-0xf] = puVar3[-0x16];
        puVar2[-0xe] = puVar3[-0x15];
        puVar2[-0xd] = puVar3[-0x14];
        puVar2[-0xc] = puVar3[-0x13];
        puVar2[-0xb] = puVar3[-0x12];
        puVar2[-10] = puVar3[-0x11];
        puVar2[-9] = puVar3[-0x10];
        puVar2[-8] = puVar3[-0xf];
        puVar2[-7] = puVar3[-0xe];
      }
      if (puVar2 != (undefined4 *)0x10) {
        *puVar2 = *(undefined4 *)((int)puVar2 + iVar7);
        puVar2[1] = *(undefined4 *)((int)puVar2 + iVar7 + 4);
        puVar2[2] = *(undefined4 *)((int)puVar2 + iVar7 + 8);
        puVar2[3] = *(undefined4 *)((int)puVar2 + iVar7 + 0xc);
        puVar2[4] = puVar3[-3];
        puVar2[5] = puVar3[-2];
        puVar2[6] = puVar3[-1];
        puVar2[7] = *puVar3;
        puVar2[8] = puVar3[1];
        puVar2[9] = puVar3[2];
      }
      if (puVar2 != (undefined4 *)0xffffffd0) {
        puVar2[0x10] = puVar3[9];
        puVar2[0x11] = puVar3[10];
        puVar2[0x12] = puVar3[0xb];
        puVar2[0x13] = puVar3[0xc];
        puVar2[0x14] = puVar3[0xd];
        puVar2[0x15] = puVar3[0xe];
        puVar2[0x16] = puVar3[0xf];
        puVar2[0x17] = puVar3[0x10];
        puVar2[0x18] = puVar3[0x11];
        puVar2[0x19] = puVar3[0x12];
      }
      if (puVar2 != (undefined4 *)0xffffff90) {
        puVar2[0x20] = puVar3[0x19];
        puVar2[0x21] = puVar3[0x1a];
        puVar2[0x22] = puVar3[0x1b];
        puVar2[0x23] = puVar3[0x1c];
        puVar2[0x24] = puVar3[0x1d];
        puVar2[0x25] = puVar3[0x1e];
        puVar2[0x26] = puVar3[0x1f];
        puVar2[0x27] = puVar3[0x20];
        puVar2[0x28] = puVar3[0x21];
        puVar2[0x29] = puVar3[0x22];
      }
      puVar2 = puVar2 + 0x40;
      puVar3 = puVar3 + 0x40;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  if (iVar4 <= iVar5) {
    in_ECX[1] = iVar1;
    return;
  }
  puVar3 = (undefined4 *)(iVar5 * 0x40 + 0x2c + iVar6);
  iVar6 = iVar6 - iVar8;
  puVar2 = (undefined4 *)(iVar5 * 0x40 + 0x10 + iVar8);
  iVar4 = iVar4 - iVar5;
  do {
    if (puVar2 != (undefined4 *)0x10) {
      *puVar2 = *(undefined4 *)((int)puVar2 + iVar6);
      puVar2[1] = *(undefined4 *)((int)puVar2 + iVar6 + 4);
      puVar2[2] = *(undefined4 *)((int)puVar2 + iVar6 + 8);
      puVar2[3] = *(undefined4 *)((int)puVar2 + iVar6 + 0xc);
      puVar2[4] = puVar3[-3];
      puVar2[5] = puVar3[-2];
      puVar2[6] = puVar3[-1];
      puVar2[7] = *puVar3;
      puVar2[8] = puVar3[1];
      puVar2[9] = puVar3[2];
    }
    puVar2 = puVar2 + 0x10;
    puVar3 = puVar3 + 0x10;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  in_ECX[1] = iVar1;
  return;
}

