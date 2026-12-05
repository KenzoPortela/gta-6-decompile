#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453a7f50_32 s_140001550_32
#define s_1453a7f50_33 s_140003a10_33
#define s_1453a7f50_34 s_140003fc0_33

struct s_1453a7f50_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[28];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a7f50_0) == 152, "");
struct s_1453a7f50_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[1];
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[7];
            uint64_t f0x7_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a7f50_1) == 15, "");

struct s_1453a7f50_0;
struct s_1453a7f50_1;

void sub_1453a7f50(struct s_1453a7f50_0 *a1, struct s_1453a7f50_1 *a2);

#ifdef __cplusplus
}
#endif
