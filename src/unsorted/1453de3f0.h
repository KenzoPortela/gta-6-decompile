#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453de3f0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint16_t f0x2_16;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453de3f0_1) == 32, "");

struct s_1453de3f0_1;

extern const uint8_t g_146188da0[];
extern const uint8_t g_1461891a0[];
extern const uint8_t g_1461895a0[];
extern const uint8_t g_1461899a0[];

int32_t sub_1453de3f0(uint32_t a1, struct s_1453de3f0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
