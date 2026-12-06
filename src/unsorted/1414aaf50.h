#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414aaf80_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[32];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[28];
            uint64_t f0x68_64;
            uint8_t _pad_0x70[80];
            uint64_t f0xc0_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aaf80_0) == 200, "");

struct s_1414aaf80_0;

extern const v256_t g_146175e20;
extern const uint8_t g_146520eb8[];

struct s_1414aaf80_0 *sub_1414aaf50(void);
struct s_1414aaf80_0 *sub_1414aaf80(struct s_1414aaf80_0 *a1);

#ifdef __cplusplus
}
#endif
