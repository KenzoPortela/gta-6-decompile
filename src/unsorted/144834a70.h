#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144834a70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[536];
            uint64_t f0x218_64;
            uint32_t f0x220_32;
            uint16_t f0x224_16;
            uint8_t _pad_0x226[114];
            uint64_t f0x298_64;
            uint32_t f0x2a0_32;
            uint8_t _pad_0x2a4[4];
            uint64_t f0x2a8_64;
            uint8_t _pad_0x2b0[48];
            uint64_t f0x2e0_64;
            uint64_t f0x2e8_64;
            uint64_t f0x2f0_64;
            uint32_t f0x2f8_32;
            uint32_t f0x2fc_32;
            uint8_t _pad_0x300[6744];
            uint64_t f0x1d58_64;
            uint64_t f0x1d60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[547];
            uint8_t f0x223_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144834a70_0) == 7528, "");

struct s_144834a70_0;

void sub_144834a70(struct s_144834a70_0 *a1, uint32_t a2, uint64_t a3, float a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
