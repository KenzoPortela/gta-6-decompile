#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145cb0b30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[393480];
            uint64_t f0x60108_64;
            uint64_t f0x60110_64;
            uint8_t _pad_0x60118[16];
            uint64_t f0x60128_64;
            uint8_t _pad_0x60130[8];
            uint64_t f0x60138_64;
            uint64_t f0x60140_64;
            uint8_t _pad_0x60148[20];
            uint32_t f0x6015c_32;
            uint64_t f0x60160_64;
            uint8_t _pad_0x60168[8];
            uint64_t f0x60170_64;
            uint32_t f0x60178_32;
            uint8_t _pad_0x6017c[4];
            uint64_t f0x60180_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[393594];
            uint16_t f0x6017a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb0b30_0) == 393608, "");

struct s_145cb0b30_0;

struct s_145cb0b30_0 *sub_145cb0b30(struct s_145cb0b30_0 *a1);

#ifdef __cplusplus
}
#endif
