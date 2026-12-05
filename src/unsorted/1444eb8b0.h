#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444eb8b0_33 s_1400016d0_33
#define s_1444eb8b0_34 s_1400016d0_33
#define s_1444eb8b0_0 s_14055a920_0
#define s_1444eb8b0_2 s_142144e00_0
#define s_1444eb8b0_32 s_140001550_32
#define s_1444eb8b0_36 s_1401004e0_36
#define s_1444eb8b0_40 s_141097e90_35
#define s_1444eb8b0_42 s_143bf1400_47
#define s_1444eb8b0_43 s_1400012a0_0

struct s_1444eb8b0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[190];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2260];
    uint64_t f0x9a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444eb8b0_35) == 2480, "");
struct s_1444eb8b0_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444eb8b0_37) == 52, "");
struct s_1444eb8b0_41 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[5144];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444eb8b0_41) == 5200, "");
#define s_1444eb8b0_38 class_146628a10
#define s_1444eb8b0_39 class_146628a10

struct s_14055a920_0;
struct s_142144e00_0;

void sub_1444eb8b0(struct s_1444eb8b0_0 *a1, uint32_t a2, struct s_1444eb8b0_2 *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
