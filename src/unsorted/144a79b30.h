#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a79b30_1 s_140034e90_1
#define s_144a79b30_34 s_140075a70_38
#define s_144a79b30_35 s_1414774c0_1

struct s_144a79b30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a79b30_32) == 48, "");
struct s_144a79b30_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a79b30_33) == 52, "");
struct s_144a79b30_36 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
            uint16_t f0xa_16;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a79b30_36) == 24, "");

struct s_140034e90_1;

uint64_t sub_144a79b30(void *a1, struct s_144a79b30_1 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
