#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e6d8c0_33 s_14003d350_38
#define s_143e6d8c0_34 s_14001b020_1
#define s_143e6d8c0_35 s_14001b020_1
#define s_143e6d8c0_36 s_140002320_36

struct s_143e6d8c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[784];
            uint64_t f0x310_64;
            uint16_t f0x318_16;
            uint8_t _pad_0x31a[6];
            uint64_t f0x320_64;
            uint8_t _pad_0x328[40];
            uint64_t f0x350_64;
            uint8_t _pad_0x358[8];
            uint32_t f0x360_32;
            uint32_t f0x364_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[792];
            uint32_t f0x318_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e6d8c0_32) == 872, "");

void sub_143e6d8c0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
