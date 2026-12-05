#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458c58d0_32 s_141bde580_0
#define s_1458c58d0_1 s_140133020_3

struct s_1458c5960_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[36];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[16];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[32];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[20];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[36];
            uint64_t f0xd8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint64_t f0xb0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c5960_0) == 224, "");

struct s_140133020_3;
struct s_1458c5960_0;

void *sub_1458c58d0(void *a1, struct s_1458c58d0_1 *a2);
struct s_1458c5960_0 *sub_1458c5960(struct s_1458c5960_0 *a1);

#ifdef __cplusplus
}
#endif
