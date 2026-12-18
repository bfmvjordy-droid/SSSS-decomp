// rea decompile_all
// name: FUN_00953c20
// address: 0x953c20
// body: available
// range: 0x953c20-0x953cf7 inclusive
// range: 0x953d00-0x953d89 inclusive
// range: 0x953d90-0x953da8 inclusive
// range: 0x953db0-0x953e67 inclusive
// range: 0x953e70-0x953f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00953c20(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte local_8;
  
  _DAT_0283e180 = 0x7f007f00;
  DAT_0283e184 = 0x7f007f00;
  uVar4 = 0;
  do {
    uVar1 = *(undefined2 *)((int)&DAT_0185d676 + uVar4);
    local_8 = (byte)uVar1;
    uVar2 = 4 >> (local_8 & 0x1f);
    if (0 < (int)uVar2) {
      puVar5 = (undefined4 *)(&DAT_0283e180 + (uint)*(ushort *)((int)&DAT_0185d674 + uVar4) * 2);
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = CONCAT22(uVar1,uVar1);
        puVar5 = puVar5 + 1;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined2 *)puVar5 = uVar1;
        puVar5 = (undefined4 *)((int)puVar5 + 2);
      }
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 8);
  uVar4 = 0;
  do {
    (&DAT_026bc760)[uVar4] = 0;
    (&DAT_026bc761)[uVar4] = 0x7f;
    uVar4 = uVar4 + 2;
  } while (uVar4 < 0x80);
  uVar4 = 0;
  do {
    uVar1 = *(undefined2 *)((int)&DAT_0185d67e + uVar4);
    uVar2 = 0x40 >> ((byte)uVar1 & 0x1f);
    if (0 < (int)uVar2) {
      puVar5 = (undefined4 *)(&DAT_026bc760 + (uint)*(ushort *)((int)&DAT_0185d67c + uVar4) * 2);
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = CONCAT22(uVar1,uVar1);
        puVar5 = puVar5 + 1;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined2 *)puVar5 = uVar1;
        puVar5 = (undefined4 *)((int)puVar5 + 2);
      }
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x1c);
  uVar4 = 0;
  do {
    (&DAT_027be000)[uVar4] = 0;
    (&DAT_027be001)[uVar4] = 0x7f;
    uVar4 = uVar4 + 2;
  } while (uVar4 < 0x80);
  uVar4 = 0;
  do {
    uVar1 = *(undefined2 *)((int)&DAT_0185d69a + uVar4);
    local_8 = (byte)uVar1;
    uVar2 = 0x40 >> (local_8 & 0x1f);
    if (0 < (int)uVar2) {
      puVar5 = (undefined4 *)(&DAT_027be000 + (uint)*(ushort *)((int)&DAT_0185d698 + uVar4) * 2);
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = CONCAT22(uVar1,uVar1);
        puVar5 = puVar5 + 1;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined2 *)puVar5 = uVar1;
        puVar5 = (undefined4 *)((int)puVar5 + 2);
      }
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x2c);
  _DAT_026bb720 = 0x4017f00;
  uVar4 = 0;
  do {
    (&DAT_026bab00)[uVar4] = 0;
    (&DAT_026bab01)[uVar4] = 0x7f;
    uVar4 = uVar4 + 2;
  } while (uVar4 < 0x20);
  uVar4 = 0;
  do {
    uVar1 = *(undefined2 *)((int)&DAT_0185d6c6 + uVar4);
    local_8 = (byte)uVar1;
    uVar2 = 0x10 >> (local_8 & 0x1f);
    if (0 < (int)uVar2) {
      puVar5 = (undefined4 *)(&DAT_026bab00 + (uint)*(ushort *)((int)&DAT_0185d6c4 + uVar4) * 2);
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = CONCAT22(uVar1,uVar1);
        puVar5 = puVar5 + 1;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined2 *)puVar5 = uVar1;
        puVar5 = (undefined4 *)((int)puVar5 + 2);
      }
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x14);
  uVar4 = 0;
  do {
    (&DAT_027be080)[uVar4] = 0;
    (&DAT_027be081)[uVar4] = 0x7f;
    uVar4 = uVar4 + 2;
  } while (uVar4 < 0x100);
  uVar4 = 0;
  do {
    uVar1 = *(undefined2 *)((int)&DAT_0185d6da + uVar4);
    uVar2 = 0x80 >> ((byte)uVar1 & 0x1f);
    if (0 < (int)uVar2) {
      puVar5 = (undefined4 *)(&DAT_027be080 + (uint)*(ushort *)((int)&DAT_0185d6d8 + uVar4) * 2);
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = CONCAT22(uVar1,uVar1);
        puVar5 = puVar5 + 1;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined2 *)puVar5 = uVar1;
        puVar5 = (undefined4 *)((int)puVar5 + 2);
      }
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x40);
  uVar4 = 0;
  do {
    (&DAT_027bdc00)[uVar4] = 0;
    (&DAT_027bdc01)[uVar4] = 0x7f;
    uVar4 = uVar4 + 2;
  } while (uVar4 < 0x400);
  uVar4 = 0;
  do {
    uVar1 = *(undefined2 *)((int)&DAT_0185d71a + uVar4);
    local_8 = (byte)uVar1;
    uVar2 = 0x200 >> (local_8 & 0x1f);
    if (0 < (int)uVar2) {
      puVar5 = (undefined4 *)(&DAT_027bdc00 + (uint)*(ushort *)((int)&DAT_0185d718 + uVar4) * 2);
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = CONCAT22(uVar1,uVar1);
        puVar5 = puVar5 + 1;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined2 *)puVar5 = uVar1;
        puVar5 = (undefined4 *)((int)puVar5 + 2);
      }
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x50);
  _DAT_026bc750 = 0x7f007f00;
  DAT_026bc754 = 0x7f007f00;
  DAT_026bc758 = 0x7f007f00;
  _DAT_026bc75c = 0x7f007f00;
  uVar4 = 0;
  do {
    uVar1 = *(undefined2 *)((int)&DAT_0185d76a + uVar4);
    uVar2 = 8 >> ((byte)uVar1 & 0x1f);
    if (0 < (int)uVar2) {
      puVar5 = (undefined4 *)(&DAT_026bc750 + (uint)*(ushort *)((int)&DAT_0185d768 + uVar4) * 2);
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = CONCAT22(uVar1,uVar1);
        puVar5 = puVar5 + 1;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined2 *)puVar5 = uVar1;
        puVar5 = (undefined4 *)((int)puVar5 + 2);
      }
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0xc);
  return;
}

