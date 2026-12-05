#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fee660_32 s_140001550_32
#define s_141fee660_33 s_140003a10_33
#define s_141fee660_34 s_140003fc0_33
#define s_141fee660_35 s_140003a10_33

struct s_141fee660_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[31];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[40];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[12];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
            uint32_t f0x84_32;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            uint64_t f0x8c_64;
            uint8_t _pad_0x94[28];
            uint32_t f0xb0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint32_t f0x34_32;
            uint8_t _pad1_0x38[40];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fee660_0) == 180, "");

struct s_141fee660_0;

struct s_141fee660_0 *sub_141fee660(struct s_141fee660_0 *a1);

#ifdef __cplusplus
}
#endif
