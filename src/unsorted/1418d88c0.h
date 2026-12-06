#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418d88f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[20];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[95];
            uint32_t f0x5f_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d88f0_0) == 99, "");

struct s_1418d88f0_0;

struct s_1418d88f0_0 *sub_1418d88c0(void);
struct s_1418d88f0_0 *sub_1418d88f0(struct s_1418d88f0_0 *a1);

#ifdef __cplusplus
}
#endif
