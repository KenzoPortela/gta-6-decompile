#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142070830_1 s_140005a50_0
#define s_142070830_2 s_140005a50_0

struct s_142070830_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14];
            uint64_t f0xe_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142070830_0) == 22, "");
struct s_142070830_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[200];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142070830_32) == 220, "");

struct s_142070830_0;
struct s_140005a50_0;
struct s_140005a50_0;

int8_t sub_142070830(struct s_142070830_0 *a1, struct s_142070830_1 *a2, struct s_142070830_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
