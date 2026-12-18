#include "EmaFile.h"

EmaFile::EmaFile()
{

}

EmaFile::~EmaFile()
{

}

bool EmaFile::Load(const uint8_t *buf, unsigned int size)
{
    Reset();

    EMAHeader *hdr = (EMAHeader *)buf;
    if (size < sizeof(EMAHeader) || hdr->signature != EMA_SIGNATURE)
        return false;

    this->big_endian = (buf[4] != 0xFE);

    if (!SkeletonFile::Load(GetOffsetPtr(buf, hdr->skeleton_offset), size-val32(hdr->skeleton_offset)))
        return false;

    // TODO:

    return true;
}
