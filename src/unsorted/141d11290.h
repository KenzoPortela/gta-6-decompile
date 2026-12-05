#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d11290_2 s_140337170_32
#define s_141d114a0_1 s_140337170_32
#define s_141d114a0_32 s_140337170_32
#define s_141d114a0_37 s_140337170_32
#define s_141d114a0_34 s_140007210_32
#define s_141d114a0_35 s_140007210_32
#define s_141d114a0_36 s_140003a10_33

struct s_141d11290_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d11290_0) == 16, "");
struct s_141d11290_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d11290_1) == 32, "");
struct s_141d114a0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d114a0_33) == 24, "");

struct s_141d11290_0;
struct s_141d11290_1;
struct s_140337170_32;
struct s_140337170_32;

uint64_t sub_141d11290(struct s_141d11290_0 *a1, struct s_141d11290_1 *a2, struct s_141d11290_2 *a3);
struct s_141d114a0_1 *sub_141d114a0(void *a1, struct s_141d114a0_1 *a2);

#ifdef __cplusplus
}
#endif
