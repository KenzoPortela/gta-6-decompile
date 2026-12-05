#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f9a660_2 s_140f5e040_32

struct s_141f9a660_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4104];
            uint64_t f0x1010_64;
            uint8_t _pad_0x1018[4104];
            uint64_t f0x2020_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[4108];
            uint32_t f0x1014_32;
            uint8_t _pad1_0x1018[4108];
            uint32_t f0x2024_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f9a660_0) == 8232, "");
struct s_141f9a660_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f9a660_32) == 25, "");

struct s_141f9a660_0;
struct s_140f5e040_32;

void sub_141f9a660(struct s_141f9a660_0 *a1, void *a2, struct s_141f9a660_2 *a3);

#ifdef __cplusplus
}
#endif
