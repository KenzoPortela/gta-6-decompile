#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b9cc40_32 s_1419fb9e0_0
#define s_141b9ca80_1 s_140827530_39
#define s_141b9ca80_32 s_140001550_32
#define s_141b9ca80_33 s_140003a10_33
#define s_141b9ca80_35 s_140213100_33
#define s_141b9ca80_36 s_140003a10_33
#define s_141b9ca80_37 s_140003a10_33
#define s_141b9ca80_38 s_140003a10_33
#define s_141b9ca80_39 s_140003a10_33
#define s_141b9cc40_0 s_140aede00_36
#define s_141b9cc40_33 s_140117a50_0

struct s_141b9ca80_16 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9ca80_16) == 4544, "");
struct s_141b9ca80_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4520];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9ca80_34) == 4544, "");
struct s_141b9cc40_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9cc40_34) == 72, "");
struct s_141b9cc40_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[1];
            uint8_t f0x5_8;
            uint8_t _pad_0x6[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint32_t f0x3_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9cc40_35) == 7, "");

struct s_140827530_39;
struct s_140aede00_36;

void sub_141b9ca80(uint32_t a1, struct s_141b9ca80_1 *a2);
void sub_141b9cc40(struct s_141b9cc40_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
