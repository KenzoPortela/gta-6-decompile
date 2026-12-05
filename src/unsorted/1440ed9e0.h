#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440ed9e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[2];
            uint16_t f0x5a_16;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[2];
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[252];
            uint64_t f0x168_64;
            uint8_t _pad_0x170[32];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[1428];
            uint64_t f0x728_64;
            uint8_t _pad_0x730[8];
            uint64_t f0x738_64;
            uint8_t _pad_0x740[2];
            uint16_t f0x742_16;
            uint8_t _pad_0x744[4];
            uint64_t f0x748_64;
            uint8_t _pad_0x750[2];
            uint16_t f0x752_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[400];
            uint64_t f0x190_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ed9e0_0) == 1876, "");
#define s_1440ed9e0_32 class_146628a10

struct s_1440ed9e0_0;

struct s_1440ed9e0_0 *class_1465a7410__vf0_off1(struct s_1440ed9e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
