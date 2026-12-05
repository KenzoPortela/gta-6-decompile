#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c31f0_35 s_140058310_32

struct s_1413c31f0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[12];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c31f0_32) == 64, "");
struct s_1413c31f0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c31f0_33) == 160, "");
struct s_1413c31f0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c31f0_34) == 24, "");

extern const uint8_t g_14676a9a0[];
extern const uint8_t g_14676a9b4[];
extern const uint8_t g_14676a9c8[];

uint64_t sub_1413c31f0(void *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
