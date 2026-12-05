#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418b7700_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[65];
            uint64_t f0x42_64;
            uint8_t f0x4a_8;
            uint8_t _pad_0x4b[1];
            uint32_t f0x4c_32;
            uint16_t f0x50_16;
            uint8_t _pad_0x52[30];
            uint16_t f0x70_16;
            uint8_t f0x72_8;
            uint8_t _pad_0x73[1];
            uint64_t f0x74_64;
            uint8_t _pad_0x7c[8];
            uint32_t f0x84_32;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            uint32_t f0x8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
            uint8_t _pad1_0x48[50];
            uint64_t f0x7a_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7700_0) == 144, "");

struct s_1418b7700_0;

struct s_1418b7700_0 *sub_1418b7700(struct s_1418b7700_0 *a1);

#ifdef __cplusplus
}
#endif
