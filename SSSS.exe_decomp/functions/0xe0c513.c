// rea decompile_all
// name: FUN_00e0c513
// address: 0xe0c513
// body: available
// range: 0xe0c513-0xe0c8b7 inclusive
// range: 0xe0c8c0-0xe0cb95 inclusive
// range: 0xe0cba0-0xe0cd3e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00e0cbeb) */

undefined4 * FUN_00e0c513(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uStack00000004;
  uint uStack00000008;
  int iStack0000000c;
  int iStack00000010;
  undefined4 uStack00000014;
  int iStack00000018;
  int iStack0000001c;
  undefined4 uStack00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack0000003c;
  int in_stack_00000040;
  undefined1 *in_stack_00000048;
  int in_stack_0000004c;
  uint in_stack_00000050;
  undefined1 uStack00000054;
  undefined1 *in_stack_000000d4;
  undefined4 in_stack_000000d8;
  uint in_stack_000000dc;
  undefined1 uStack000000e0;
  undefined4 uStack00000160;
  undefined4 uStack00000164;
  undefined4 uStack00000168;
  undefined1 uStack0000016c;
  int in_stack_000001ec;
  uint in_stack_000001f0;
  uint in_stack_000001f4;
  undefined4 *in_stack_0000068c;
  int *in_stack_00000690;
  int *in_stack_0000069c;
  int *in_stack_000006a0;
  undefined1 auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870905];
  
  iVar10 = 0;
  uStack00000004 = 0;
  uStack00000008 = 0x80000000;
  iStack00000010 = 0;
  uStack00000014 = 0;
  iStack00000018 = -1;
  if (0 < in_stack_00000690[1]) {
    do {
      iVar9 = *(int *)(*in_stack_00000690 + iVar10 * 4);
      iVar8 = FUN_009ddf10();
      if (iStack00000018 < iVar8) {
        FUN_009dde90();
        uVar2 = *(undefined4 *)(iVar9 + 0x14);
        if (uStack00000004 == (uStack00000008 & 0x3fffffff)) {
          FUN_009afc20();
        }
        *(undefined4 *)(uStack00000004 * 4) = uVar2;
        uStack00000004 = uStack00000004 + 1;
      }
      iVar8 = FUN_009ddf10();
      if (iStack00000018 < iVar8) {
        FUN_009dde90();
        uVar2 = *(undefined4 *)(iVar9 + 0x18);
        if (uStack00000004 == (uStack00000008 & 0x3fffffff)) {
          FUN_009afc20();
        }
        *(undefined4 *)(uStack00000004 * 4) = uVar2;
        uStack00000004 = uStack00000004 + 1;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < in_stack_00000690[1]);
  }
  uVar5 = uStack00000004;
  if (0x20 < (int)uStack00000004) {
    FUN_009afb80();
  }
  iVar10 = 0;
  if (0 < (int)uVar5) {
    iVar9 = 0;
    do {
      *(undefined4 *)((int)register0x00000010 + iVar9 + 0x288) = 0xffffffff;
      iVar10 = iVar10 + 1;
      iVar9 = iVar9 + 0x10;
    } while (iVar10 < (int)uVar5);
  }
  in_stack_000001ec = (int)register0x00000010 + 0x1f8;
  uStack00000168 = 0x80000020;
  in_stack_000001f4 = 0x80000020;
  uStack00000160 = &uStack0000016c;
  uStack00000164 = 0;
  in_stack_000001f0 = 0;
  uStack00000034 = 0xffffffff;
  in_stack_00000038 = 0xffffffff;
  iVar10 = FUN_009ddf10();
  iVar10 = *(int *)(iStack00000010 + 4 + iVar10 * 8);
  iVar9 = FUN_009ddf10();
  iVar9 = *(int *)(iStack00000010 + 4 + iVar9 * 8);
  *(undefined4 *)((int)register0x00000010 + iVar10 * 0x10 + 0x288) = 0;
  *(undefined4 *)((int)register0x00000010 + iVar10 * 0x10 + 0x28c) = 0xffffffff;
  *(undefined4 *)((int)register0x00000010 + iVar10 * 0x10 + 0x290) = 0;
  *(undefined4 *)((int)register0x00000010 + iVar10 * 0x10 + 0x294) = 0;
  *(undefined4 *)((int)register0x00000010 + iVar9 * 0x10 + 0x288) = 1;
  *(undefined4 *)((int)register0x00000010 + iVar9 * 0x10 + 0x28c) = 0xffffffff;
  *(undefined4 *)((int)register0x00000010 + iVar9 * 0x10 + 0x290) = 0;
  *(undefined4 *)((int)register0x00000010 + iVar9 * 0x10 + 0x294) = 0;
  if (uStack00000164 == (uStack00000168 & 0x3fffffff)) {
    FUN_009afc20();
  }
  *(int *)(uStack00000160 + uStack00000164 * 4) = iVar10;
  uStack00000164 = uStack00000164 + 1;
  if (in_stack_000001f0 == (in_stack_000001f4 & 0x3fffffff)) {
    FUN_009afc20();
  }
  *(int *)(in_stack_000001ec + in_stack_000001f0 * 4) = iVar9;
  in_stack_000001f0 = in_stack_000001f0 + 1;
  iStack0000000c = 0;
  in_stack_00000048 = &uStack00000054;
  in_stack_0000004c = 0;
  in_stack_00000050 = 0x80000020;
  in_stack_000000d4 = &uStack000000e0;
  in_stack_000000d8 = 0;
  in_stack_000000dc = 0x80000020;
  bVar4 = false;
  iVar10 = 0;
  do {
    (&uStack00000034)[iVar10] = (&uStack00000034)[iVar10] + 1;
    iVar9 = 1 - iVar10;
    if ((int)(&uStack00000164)[iVar10 * 0x23] <= (int)(&uStack00000034)[iVar10]) {
      *in_stack_0000068c = 1;
      in_stack_000000d8 = 0;
      if ((in_stack_000000dc & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))();
      }
      in_stack_000000d4 = (undefined1 *)0x0;
      in_stack_000000dc = 0x80000000;
      in_stack_0000004c = 0;
      if ((in_stack_00000050 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))();
      }
      in_stack_00000048 = (undefined1 *)0x0;
      in_stack_00000050 = 0x80000000;
      iVar10 = 1;
      puVar11 = (undefined4 *)((int)register0x00000010 + 0x280);
      do {
        puVar11[-0x24] = 0;
        if ((puVar11[-0x23] & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))();
        }
        iVar10 = iVar10 + -1;
        puVar11[-0x25] = 0;
        puVar11[-0x23] = 0x80000000;
        puVar11 = puVar11 + -0x23;
      } while (-1 < iVar10);
      goto LAB_00e0cbd9;
    }
    piVar1 = &uStack00000160 + iVar10 * 0x23;
    in_stack_00000030 = *(int *)(*piVar1 + (&uStack00000034)[iVar10] * 4);
    in_stack_0000004c = 0;
    in_stack_000000d8 = 0;
    FUN_00e0c230();
    iStack0000001c = 0;
    if (0 < in_stack_0000004c) {
      do {
        if (bVar4) break;
        iVar8 = FUN_009ddf10();
        iVar6 = in_stack_00000030;
        iVar8 = *(int *)(iStack00000010 + 4 + iVar8 * 8);
        iVar3 = *(int *)((int)register0x00000010 + iVar8 * 0x10 + 0x288);
        if (iVar3 != iVar10) {
          if (iVar3 == iVar9) {
            (&uStack00000028)[iVar10] =
                 *(int *)((int)register0x00000010 + in_stack_00000030 * 0x10 + 0x294) + 1;
            iVar3 = *(int *)((int)register0x00000010 + iVar8 * 0x10 + 0x294);
            (&uStack0000003c)[iVar10] = iVar6;
            puVar7 = in_stack_000000d4;
            (&uStack00000028)[iVar9] = iVar3 + 1;
            (&uStack0000003c)[iVar9] = iVar8;
            iStack0000000c = *(int *)(puVar7 + iStack0000001c * 4);
            bVar4 = true;
            break;
          }
          if ((&uStack00000164)[iVar10 * 0x23] == ((&uStack00000168)[iVar10 * 0x23] & 0x3fffffff)) {
            FUN_009afc20();
          }
          *(int *)(*piVar1 + (&uStack00000164)[iVar10 * 0x23] * 4) = iVar8;
          (&uStack00000164)[iVar10 * 0x23] = (&uStack00000164)[iVar10 * 0x23] + 1;
          iVar3 = (&uStack00000034)[iVar10];
          *(int *)((int)register0x00000010 + iVar8 * 0x10 + 0x288) = iVar10;
          *(undefined4 *)((int)register0x00000010 + iVar8 * 0x10 + 0x28c) =
               *(undefined4 *)(*piVar1 + iVar3 * 4);
          *(undefined4 *)((int)register0x00000010 + iVar8 * 0x10 + 0x290) =
               *(undefined4 *)(in_stack_000000d4 + iStack0000001c * 4);
          *(int *)((int)register0x00000010 + iVar8 * 0x10 + 0x294) =
               *(int *)((int)register0x00000010 + in_stack_00000030 * 0x10 + 0x294) + 1;
        }
        iStack0000001c = iStack0000001c + 1;
      } while (iStack0000001c < in_stack_0000004c);
    }
    iVar10 = iVar9;
  } while (!bVar4);
  iVar10 = in_stack_0000002c + uStack00000028;
  in_stack_0000069c[1] = 0;
  if ((int)(in_stack_0000069c[2] & 0x3fffffffU) < iVar10) {
    FUN_009afb80();
  }
  in_stack_0000069c[1] = iVar10;
  in_stack_000006a0[1] = 0;
  if ((int)(in_stack_000006a0[2] & 0x3fffffffU) < iVar10) {
    FUN_009afb80();
  }
  in_stack_000006a0[1] = iVar10;
  iVar10 = uStack0000003c;
  iVar9 = uStack00000028;
  while (iVar9 = iVar9 + -1, 0 < iVar9) {
    *(undefined4 *)(*in_stack_0000069c + iVar9 * 4) = *(undefined4 *)(iVar10 * 4);
    *(undefined4 *)(*in_stack_000006a0 + -4 + iVar9 * 4) =
         *(undefined4 *)((int)register0x00000010 + iVar10 * 0x10 + 0x290);
    iVar10 = *(int *)((int)register0x00000010 + iVar10 * 0x10 + 0x28c);
  }
  *(undefined4 *)*in_stack_0000069c = *(undefined4 *)(iVar10 * 4);
  iVar10 = uStack00000028 * 4;
  *(int *)(*in_stack_000006a0 + -4 + iVar10) = iStack0000000c;
  if (0 < in_stack_0000002c) {
    iStack0000000c = in_stack_0000002c;
    iVar9 = in_stack_00000040;
    do {
      *(undefined4 *)(iVar10 + *in_stack_0000069c) = *(undefined4 *)(iVar9 * 4);
      *(undefined4 *)(iVar10 + *in_stack_000006a0) =
           *(undefined4 *)((int)register0x00000010 + iVar9 * 0x10 + 0x290);
      iVar9 = *(int *)((int)register0x00000010 + iVar9 * 0x10 + 0x28c);
      iVar10 = iVar10 + 4;
      iStack0000000c = iStack0000000c + -1;
    } while (iStack0000000c != 0);
  }
  in_stack_000006a0[1] = in_stack_000006a0[1] + -1;
  *in_stack_0000068c = 0;
  in_stack_000000d8 = 0;
  if ((in_stack_000000dc & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))();
  }
  in_stack_000000d4 = (undefined1 *)0x0;
  in_stack_000000dc = 0x80000000;
  in_stack_0000004c = 0;
  if ((in_stack_00000050 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))();
  }
  in_stack_00000048 = (undefined1 *)0x0;
  in_stack_00000050 = 0x80000000;
  iVar10 = 1;
  puVar11 = (undefined4 *)((int)register0x00000010 + 0x280);
  do {
    puVar11[-0x24] = 0;
    if ((puVar11[-0x23] & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))();
    }
    iVar10 = iVar10 + -1;
    puVar11[-0x25] = 0;
    puVar11[-0x23] = 0x80000000;
    puVar11 = puVar11 + -0x23;
  } while (-1 < iVar10);
LAB_00e0cbd9:
  FUN_009de110();
  FUN_009ddb80();
  uStack00000004 = 0;
  if ((uStack00000008 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))();
  }
  return in_stack_0000068c;
}

