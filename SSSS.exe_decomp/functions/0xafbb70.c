// rea decompile_all
// name: FUN_00afbb70
// address: 0xafbb70
// body: available
// range: 0xafbb70-0xafbd78 inclusive
// range: 0xafbd80-0xafbdf9 inclusive
// range: 0xafbe00-0xafbf66 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00afbb70(void)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  int *piVar6;
  ushort uVar7;
  undefined4 unaff_EBX;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar13;
  int iVar12;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined4 uStack_144;
  byte bStack_13e;
  undefined1 uStack_13d;
  uint uStack_13c;
  uint uStack_138;
  int iStack_134;
  uint uStack_130;
  uint uStack_12c;
  uint uStack_128;
  int *piStack_124;
  int iStack_120;
  char cStack_11c;
  char cStack_11b;
  char cStack_11a;
  undefined1 local_114 [4];
  ushort uStack_110;
  ushort uStack_10e;
  byte bStack_10c;
  byte bStack_10b;
  undefined1 auStack_108 [264];
  
  pcVar5 = (char *)FUN_00e741e0((int)&uStack_144 + 3);
  if (*pcVar5 != '\0') {
    uVar13 = 0;
    FUN_00e74040(local_114);
    if ((cStack_11b == '\0') && ((cStack_11a == '\n' || (cStack_11a == '\x02')))) {
      if (cStack_11c != '\0') {
        FUN_00e74040(auStack_108,cStack_11c);
      }
      FUN_00afc0d0();
      uStack_138 = (uint)uStack_10e;
      uStack_13c = (uint)uStack_110;
      iVar12 = (uint)CONCAT21(uVar13,bStack_10c == 0x20) << 8;
      bVar2 = bStack_10c >> 3;
      iVar11 = bVar2 * uStack_13c;
      if (uStack_130 == (uStack_12c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&iStack_134,0xc);
      }
      puVar1 = (undefined4 *)(iStack_134 + uStack_130 * 0xc);
      uStack_130 = uStack_130 + 1;
      *puVar1 = 0;
      puVar1[1] = iVar11;
      *(ushort *)(puVar1 + 2) = (ushort)bVar2;
      *(undefined2 *)((int)puVar1 + 10) = 0;
      if (uStack_130 == (uStack_12c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&iStack_134,0xc);
      }
      puVar1 = (undefined4 *)(iStack_134 + uStack_130 * 0xc);
      uStack_130 = uStack_130 + 1;
      *puVar1 = 1;
      puVar1[1] = iVar11;
      *(ushort *)(puVar1 + 2) = (ushort)bVar2;
      *(undefined2 *)((int)puVar1 + 10) = 0x100;
      if (uStack_130 == (uStack_12c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&iStack_134,0xc);
      }
      puVar1 = (undefined4 *)(iStack_134 + uStack_130 * 0xc);
      uStack_130 = uStack_130 + 1;
      *puVar1 = 2;
      puVar1[1] = iVar11;
      *(ushort *)(puVar1 + 2) = (ushort)bVar2;
      *(undefined2 *)((int)puVar1 + 10) = 0x200;
      if ((char)((uint)iVar12 >> 8) != '\0') {
        if (uStack_130 == (uStack_12c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&iStack_134,0xc);
        }
        puVar1 = (undefined4 *)(iStack_134 + uStack_130 * 0xc);
        uStack_130 = uStack_130 + 1;
        *puVar1 = 3;
        puVar1[1] = iVar11;
        *(ushort *)(puVar1 + 2) = (ushort)bVar2;
        *(undefined2 *)((int)puVar1 + 10) = 0x300;
      }
      piVar6 = (int *)FUN_00afc1e0(&uStack_13c);
      piStack_124 = piVar6;
      iVar11 = (**(code **)(*piVar6 + 0x14))();
      iVar9 = 0;
      uStack_128 = 0;
      iStack_120 = iVar11;
      if (uStack_138 != 0) {
        uVar8 = uStack_13c;
        do {
          uStack_144 = 0;
          if (uVar8 != 0) {
            do {
              uVar14 = (undefined1)unaff_EBX;
              uVar15 = (undefined1)((uint)unaff_EBX >> 8);
              uVar16 = (undefined1)((uint)unaff_EBX >> 0x10);
              if (cStack_11a == '\n') {
                FUN_00e74040(&bStack_13e,1);
                uVar7 = (bStack_13e & 0x7f) + 1;
                uVar8 = (uint)uVar7;
                if ((char)bStack_13e < '\0') {
                  FUN_00e74040(local_114 + -0x34,3);
                  uVar3 = (uint)iVar12 >> 8;
                  iVar12 = CONCAT13((char)((uint)iVar12 >> 0x18),(uint3)(ushort)iVar12);
                  cVar4 = '\0';
                  if ((char)uVar3 != '\0') {
                    FUN_00e74040(local_114 + -0x36,1);
                    cVar4 = (char)((uint)iVar12 >> 8);
                  }
                  if (uVar7 != 0) {
                    uStack_144 = uStack_144 + uVar8;
                    iVar10 = iVar9;
                    do {
                      *(undefined1 *)(iVar10 + iVar11) = uVar16;
                      *(undefined1 *)(iVar10 + 1 + iVar11) = uVar15;
                      *(undefined1 *)(iVar10 + 2 + iVar11) = uVar14;
                      uVar8 = uVar8 + 0xffff;
                      iVar9 = iVar10 + 3;
                      if (cVar4 != '\0') {
                        *(char *)(iVar9 + iVar11) = (char)((uint)iVar12 >> 0x10);
                        iVar9 = iVar10 + 4;
                      }
                      iVar10 = iVar9;
                    } while ((short)uVar8 != 0);
                  }
                }
                else if (uVar7 != 0) {
                  uStack_144 = uStack_144 + uVar8;
                  iVar10 = iVar9;
                  do {
                    uVar8 = uVar8 + 0xffff;
                    FUN_00e74040(local_114 + -0x34,3);
                    *(undefined1 *)(iVar10 + iVar11) = uVar16;
                    *(undefined1 *)(iVar10 + 1 + iVar11) = uVar15;
                    *(undefined1 *)(iVar10 + 2 + iVar11) = uVar14;
                    iVar9 = iVar10 + 3;
                    if ((char)((uint)iVar12 >> 8) != '\0') {
                      FUN_00e74040(&uStack_13d,1);
                      *(undefined1 *)(iVar9 + iVar11) = uStack_13d;
                      iVar9 = iVar10 + 4;
                    }
                    iVar10 = iVar9;
                  } while ((short)uVar8 != 0);
                }
              }
              else {
                FUN_00e74040(local_114 + -0x34,3);
                *(undefined1 *)(iVar9 + iVar11) = uVar16;
                *(undefined1 *)(iVar9 + 1 + iVar11) = uVar15;
                *(undefined1 *)(iVar9 + 2 + iVar11) = uVar14;
                iVar10 = iVar9 + 3;
                if ((char)((uint)iVar12 >> 8) != '\0') {
                  FUN_00e74040(local_114 + -0x35,1);
                  *(char *)(iVar9 + 3 + iVar11) = (char)((uint)iVar12 >> 0x18);
                  iVar10 = iVar9 + 4;
                }
                iVar9 = iVar10;
                uStack_144 = uStack_144 + 1;
              }
            } while (uStack_144 < uStack_13c);
            uVar8 = uStack_13c;
            piVar6 = piStack_124;
          }
          uStack_128 = uStack_128 + 1;
        } while (uStack_128 < uStack_138);
      }
      if ((bStack_10b & 0x20) != 0) {
        FUN_00afbaa0(&iStack_120,&uStack_13c);
      }
      uStack_130 = 0;
      if (-1 < (int)uStack_12c) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_134,(uStack_12c & 0x3fffffff) * 0xc);
      }
      return piVar6;
    }
  }
  return (int *)0x0;
}

