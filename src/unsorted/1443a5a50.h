#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443a5a50_32 s_140242ce0_33

struct s_1443a5a50_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a5a50_0) == 16, "");
struct s_1443a5a50_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a5a50_33) == 48, "");
struct s_1443a5a50_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a5a50_34) == 42, "");

struct s_1443a5a50_0;

int8_t sub_1443a5a50(struct s_1443a5a50_0 *a1);

#ifdef __cplusplus
}
#endif
