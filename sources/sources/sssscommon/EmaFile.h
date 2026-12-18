#ifndef __EMAFILE_H__
#define __EMAFILE_H__

#include "SkeletonFile.h"

// "#EMA"
#define EMA_SIGNATURE	0x414D4523

#ifdef _MSC_VER
#pragma pack(push,1)
#endif

typedef struct
{
    uint32_t signature; // 0
    uint16_t endianess_check; // 4
    uint16_t header_size; // 6
    uint32_t unk_08; // 8
    uint32_t skeleton_offset; // 0xC
    uint16_t anim_count; // 0x10
    uint16_t unk_12; // 0x12
    uint32_t unk_14[3]; // 0x14 probably just padding
    // size 0x20
} PACKED EMAHeader;

static_assert(sizeof(EMAHeader) == 0x20, "Incorrect structure size.");

typedef struct
{
    uint16_t duration; // 0
    uint16_t cmd_count; // 2
    uint32_t value_count; // 4
    uint32_t unk_08; // 8
    uint32_t name_offset; // 0xC
    uint32_t values_offset; // 0x10
    uint32_t cmd_offsets[1]; // 0x14
    // remaining cmd_offsets
} PACKED EMAAnimationHeader;

static_assert(sizeof(EMAAnimationHeader) == 0x18, "Incorrect structure size.");

typedef struct
{
    uint16_t bone_idx; // 0
    uint8_t transform; // 2 // 0 -> translation, 1 -> rotation, 2 -> scale
    uint8_t flags; // 3 //4bits : ? / 2bits: transform component ( a record has 0, the next 1, then 2 )
    uint16_t step_count; // 4
    uint16_t indices_offset; // 6
} PACKED EMAAnimationCommandHeader;

static_assert(sizeof(EMAAnimationCommandHeader) == 8, "Incorrect structure size.");

#ifdef _MSC_VER
#pragma pack(pop)
#endif

class EmaFile : public SkeletonFile
{
public:

    EmaFile();
    virtual ~EmaFile();

    virtual bool Load(const uint8_t *buf, unsigned int size) override;
};

#endif
