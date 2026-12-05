#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417ab260_1 s_1400016d0_33
#define s_1417ab240_32 s_14001b020_1
#define s_1417ab260_32 s_14003bf10_33
#define s_1417ab260_33 s_14025d7f0_35

struct s_1417ab1d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15984];
    uint64_t f0x3e80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ab1d0_0) == 16008, "");
struct s_1417ab1d0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ab1d0_32) == 1096, "");
struct s_1417ab1d0_33 {
    uint8_t _pad_0x0[2056];
    uint64_t f0x808_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ab1d0_33) == 2064, "");
struct s_1417ab260_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[693];
            uint64_t f0x2cd_64;
            uint8_t _pad_0x2d5[3];
            uint32_t f0x2d8_32;
            uint8_t _pad_0x2dc[8];
            uint32_t f0x2e4_32;
            uint32_t f0x2e8_32;
            uint32_t f0x2ec_32;
            uint8_t _pad_0x2f0[16];
            uint64_t f0x300_64;
            uint32_t f0x308_32;
            uint8_t f0x30c_8;
            uint8_t _pad_0x30d[1];
            uint32_t f0x30e_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[756];
            uint16_t f0x30c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ab260_0) == 786, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_1417ab1d0_0;
struct s_1417ab260_0;
struct s_1400016d0_33;

int32_t sub_1417ab1d0(struct s_1417ab1d0_0 *a1);
int32_t sub_1417ab240(struct s_140054d50_0 *a1, void *a2);
struct s_1417ab260_0 *sub_1417ab260(struct s_1417ab260_0 *a1, struct s_1417ab260_1 *a2);

#ifdef __cplusplus
}
#endif
