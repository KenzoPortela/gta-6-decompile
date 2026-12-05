#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142447560_1 s_1400525e0_35

struct s_142447560_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[1];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142447560_0) == 8, "");

struct s_142447560_0;
struct s_1400525e0_35;

extern const uint8_t g_14674e058[];

__regs_t sub_142447560(struct s_142447560_0 *a1, struct s_142447560_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
