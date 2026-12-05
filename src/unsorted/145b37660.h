#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b37660_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[16];
            uint64_t f0x64_64;
            uint8_t _pad_0x6c[3];
            uint8_t f0x6f_8;
            uint8_t _pad_0x70[512];
            uint64_t f0x270_64;
            uint32_t f0x278_32;
            uint8_t _pad_0x27c[4];
            uint64_t f0x280_64;
            uint32_t f0x288_32;
            uint8_t _pad_0x28c[4];
            uint64_t f0x290_64;
            uint32_t f0x298_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[14];
            uint16_t f0x2a_16;
            uint8_t _pad1_0x2c[14];
            uint16_t f0x3a_16;
            uint8_t _pad1_0x3c[574];
            uint16_t f0x27a_16;
            uint8_t _pad1_0x27c[14];
            uint16_t f0x28a_16;
            uint8_t _pad1_0x28c[14];
            uint16_t f0x29a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b37660_0) == 668, "");

struct s_145b37660_0;

void sub_145b37660(struct s_145b37660_0 *a1);
void sub_145b37780(void *a1, uint16_t a2);
void sub_145b377d0(uint64_t a1, uint16_t a2);
void sub_145b37820(uint64_t a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
