// rea decompile_all
// name: FUN_00697530
// address: 0x697530
// body: available
// range: 0x697530-0x697ed5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00697530(undefined4 param_1)

{
  float fVar1;
  ushort uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint3 uVar12;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  char *in_ECX;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined1 local_8 [4];
  
  if (DAT_01ee7a4c != 0) {
    FUN_007e4070(DAT_01ee7a4c,*(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x48),
                 *(undefined4 *)(in_ECX + 0x40));
    FUN_007e4000(DAT_01ee7a4c,*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),
                 *(undefined4 *)(in_ECX + 0x34));
    uVar13 = (uint)(byte)in_ECX[0x110];
    uVar4 = FUN_004423c0(uVar13);
    FUN_007e41a0(DAT_01ee7a4c,uVar4,uVar13);
    uVar13 = (uint)(byte)in_ECX[0x110];
    uVar4 = FUN_004423c0(uVar13);
    FUN_007e4160(DAT_01ee7a4c,uVar4,uVar13);
  }
  local_c = FUN_00690390(param_1);
  FUN_00690b50();
  FUN_005f3450(&param_1);
  uVar4 = FUN_005f3480(local_8);
  cVar3 = FUN_005f32d0(uVar4);
  do {
    if (cVar3 == '\0') {
      if (*in_ECX != '\0') {
        FUN_00690b80();
        FUN_00690dc0(in_ECX[0x12d],*(undefined4 *)(in_ECX + 0x130),*(undefined4 *)(in_ECX + 0x134));
        FUN_00690f40(in_ECX[0x1d2],*(undefined4 *)(in_ECX + 0x1e0),*(undefined4 *)(in_ECX + 0x1e4),
                     *(undefined4 *)(in_ECX + 0x1e8),*(undefined4 *)(in_ECX + 0x1ec),
                     *(undefined4 *)(in_ECX + 0x1f0),*(undefined4 *)(in_ECX + 500),
                     *(undefined4 *)(in_ECX + 0x1f8),*(undefined4 *)(in_ECX + 0x1fc),
                     *(undefined4 *)(in_ECX + 0x200),*(undefined4 *)(in_ECX + 0x204));
      }
      *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x34);
      *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x38);
      *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x3c);
      pcVar14 = in_ECX + 0x90;
      pcVar15 = in_ECX + 0x50;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar14;
        pcVar14 = pcVar14 + 4;
        pcVar15 = pcVar15 + 4;
      }
      return 1;
    }
    iVar5 = thunk_FUN_005f3310();
    uVar2 = *(ushort *)(iVar5 + 0xe);
    if (uVar2 < 0x38) {
      switch(uVar2) {
      case 0:
        uVar4 = *(undefined4 *)(iVar5 + 0x1c);
        uVar7 = *(undefined4 *)(iVar5 + 0x18);
        uVar8 = FUN_00e6bbf0(uVar7,uVar4);
        cVar3 = FUN_00691980(*(undefined1 *)(iVar5 + 0xc),uVar8,uVar7,uVar4);
        break;
      case 1:
        cVar3 = FUN_00691a20(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 2:
        cVar3 = FUN_00691a50(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 3:
        cVar3 = FUN_00691a80(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 4:
        cVar3 = FUN_00691ab0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        break;
      case 5:
        cVar3 = FUN_00691af0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        break;
      case 6:
        cVar3 = FUN_00691b30(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        break;
      case 7:
        cVar3 = FUN_00691b70(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                             *(undefined4 *)(iVar5 + 0x20));
        break;
      case 8:
        cVar3 = FUN_00691bb0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 9:
        cVar3 = FUN_00691be0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                             *(undefined4 *)(iVar5 + 0x20));
        break;
      case 10:
        cVar3 = FUN_00691c20(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18));
        break;
      case 0xb:
        cVar3 = FUN_00691c50(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18));
        break;
      case 0xc:
        cVar3 = FUN_00691c80(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 0xd:
        cVar3 = FUN_00691cb0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 0xe:
        cVar3 = FUN_00691ce0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 0xf:
        cVar3 = FUN_00691d10(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        break;
      case 0x10:
        cVar3 = FUN_00691d50(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        break;
      case 0x11:
        cVar3 = FUN_00691d90(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        break;
      case 0x12:
        cVar3 = FUN_00691dd0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                             *(undefined4 *)(iVar5 + 0x20));
        break;
      case 0x13:
        cVar3 = FUN_00691e10(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 0x14:
        cVar3 = FUN_00691e40(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                             *(undefined4 *)(iVar5 + 0x20));
        break;
      case 0x15:
        cVar3 = FUN_00691e80(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18));
        break;
      case 0x16:
        cVar3 = FUN_00691eb0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18));
        break;
      case 0x17:
        cVar3 = FUN_00691ee0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 0x18:
        cVar3 = FUN_00691f10(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 0x19:
        cVar3 = FUN_00691f40(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 0x1a:
        cVar3 = FUN_00691f70(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        break;
      case 0x1b:
        cVar3 = FUN_00691fb0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        break;
      case 0x1c:
        cVar3 = FUN_00691ff0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        break;
      case 0x1d:
        cVar3 = FUN_00692030(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                             *(undefined4 *)(iVar5 + 0x20));
        break;
      case 0x1e:
        cVar3 = FUN_00692070(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 0x1f:
        cVar3 = FUN_006920a0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                             *(undefined4 *)(iVar5 + 0x20));
        break;
      case 0x20:
        cVar3 = FUN_006920e0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18));
        break;
      case 0x21:
        cVar3 = FUN_00692110(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18));
        break;
      case 0x22:
        uVar4 = *(undefined4 *)(iVar5 + 0x1c);
        uVar7 = *(undefined4 *)(iVar5 + 0x18);
        uVar8 = FUN_00e6bbf0(uVar7,uVar4);
        cVar3 = FUN_006919c0(*(undefined1 *)(iVar5 + 0xc),uVar8,uVar7,uVar4);
        break;
      case 0x23:
        cVar3 = FUN_0068ed90(*(undefined1 *)(iVar5 + 0xc));
        break;
      case 0x24:
        cVar3 = FUN_00690dc0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18));
        break;
      case 0x25:
        cVar3 = FUN_0068ee20(*(undefined1 *)(iVar5 + 0xc));
        break;
      case 0x26:
        fVar1 = *(float *)(iVar5 + 0x18);
        uVar12 = (uint3)(CONCAT22((short)uVar2 >> 0xf,
                                  (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                  (ushort)(fVar1 == 0.0) << 0xe) >> 8);
        if (fVar1 == 0.0) {
          iVar6 = (uint)uVar12 << 8;
        }
        else {
          iVar6 = CONCAT31(uVar12,1);
        }
        uVar4 = FUN_00e6bbf0(iVar6);
        cVar3 = FUN_0068eed0(uVar4,iVar6);
        break;
      case 0x27:
        goto switchD_0069761f_caseD_27;
      case 0x28:
        uVar4 = *(undefined4 *)(iVar5 + 0x24);
        uVar7 = FUN_00e6bbf0(uVar4);
        uVar8 = FUN_00e6bbf0(uVar7);
        cVar3 = FUN_0068ef60(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),uVar8,uVar7
                             ,uVar4);
        break;
      case 0x29:
        fVar1 = *(float *)(iVar5 + 0x1c);
        uVar12 = (uint3)(CONCAT22((short)uVar2 >> 0xf,
                                  (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                  (ushort)(fVar1 == 0.0) << 0xe) >> 8);
        if (fVar1 == 0.0) {
          iVar6 = (uint)uVar12 << 8;
        }
        else {
          iVar6 = CONCAT31(uVar12,1);
        }
        cVar3 = FUN_0068efd0(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),iVar6);
        break;
      case 0x2a:
        cVar3 = FUN_0068f030(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),
                             *(undefined4 *)(iVar5 + 0x1c));
        break;
      case 0x2b:
        cVar3 = FUN_0068f090(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),
                             *(undefined4 *)(iVar5 + 0x1c));
        break;
      case 0x2c:
        cVar3 = FUN_0068f0c0(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 0x2d:
        cVar3 = FUN_0068f160(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 0x2e:
        cVar3 = FUN_0068f220(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 0x2f:
        cVar3 = FUN_00690e80(*(undefined1 *)(iVar5 + 0xc));
        break;
      case 0x30:
        cVar3 = FUN_0068f270(*(undefined1 *)(iVar5 + 0xc));
        break;
      case 0x31:
        cVar3 = FUN_0068f2b0(*(undefined1 *)(iVar5 + 0xc));
        break;
      case 0x32:
        cVar3 = FUN_0068f300(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14));
        break;
      case 0x33:
        cVar3 = FUN_0068f360(*(undefined1 *)(iVar5 + 0xc));
        break;
      case 0x34:
        cVar3 = FUN_00691030(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),
                             *(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x20),
                             *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 0x28),
                             *(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x30));
        break;
      case 0x35:
        cVar3 = FUN_00690f40(*(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                             *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                             *(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x24),
                             *(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x2c),
                             *(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x34),
                             *(undefined4 *)(iVar5 + 0x38));
        break;
      case 0x36:
        cVar3 = FUN_006910d0(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),
                             *(undefined4 *)(iVar5 + 0x1c));
        break;
      case 0x37:
        uVar4 = *(undefined4 *)(iVar5 + 0x24);
        uVar7 = *(undefined4 *)(iVar5 + 0x20);
        uVar8 = *(undefined4 *)(iVar5 + 0x1c);
        uVar9 = FUN_00e6bbf0(uVar8,uVar7,uVar4);
        uVar10 = FUN_00e6bbf0(uVar9);
        cVar3 = FUN_0068f440(*(undefined1 *)(iVar5 + 0xc),uVar10,uVar9,uVar8,uVar7,uVar4);
      }
      if (((cVar3 == '\0') || (*(float *)(iVar5 + 8) == *(float *)(iVar5 + 4))) ||
         ((*(char *)(iVar5 + 0xc) == '\0' && (*(float *)(iVar5 + 8) == *(float *)(iVar5 + 4)))))
      goto switchD_0069761f_caseD_27;
      *(float *)(iVar5 + 8) = *(float *)(iVar5 + 8) + 1.0;
      FUN_005f32c0();
    }
    else {
switchD_0069761f_caseD_27:
      puVar11 = (undefined4 *)FUN_006970b0(local_10,param_1);
      param_1 = *puVar11;
    }
    uVar4 = FUN_005f3480(local_8);
    cVar3 = FUN_005f32d0(uVar4);
  } while( true );
}

