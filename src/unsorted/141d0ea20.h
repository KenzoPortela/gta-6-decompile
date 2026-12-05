#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d0ea20_32 s_1401338a0_32
#define s_141d0ea20_33 s_140003c30_33
#define s_141d0ea20_34 s_140003c30_33

struct s_141d0ea20_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[1];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0ea20_0) == 52, "");

struct s_141d0ea20_0;

uint64_t sub_141d0ea20(struct s_141d0ea20_0 *a1);

#ifdef __cplusplus
}
#endif
