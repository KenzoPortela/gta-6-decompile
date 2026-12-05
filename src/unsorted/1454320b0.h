#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454320b0_0 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[16];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[544];
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint64_t f0x2f0_64;
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
    uint8_t _pad_0x300[592];
    union { uint32_t f0x550_32; float f0x550_f32; };
    uint64_t f0x554_64;
    union { uint32_t f0x55c_32; float f0x55c_f32; };
    uint8_t _pad_0x560[364];
    uint8_t f0x6cc_8;
    uint8_t _pad_0x6cd[3];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
    union { uint32_t f0x6d4_32; float f0x6d4_f32; };
    uint8_t _pad_0x6d8[32];
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454320b0_0) == 1792, "");

struct s_1454320b0_0;

int32_t sub_1454320b0(struct s_1454320b0_0 *a1);

#ifdef __cplusplus
}
#endif
