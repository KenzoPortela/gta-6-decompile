#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142743360_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[240];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[5];
            uint32_t f0x105_32;
            uint8_t f0x109_8;
            uint8_t _pad_0x10a[2];
            uint64_t f0x10c_64;
            uint8_t _pad_0x114[4];
            uint64_t f0x118_64;
            uint32_t f0x120_32;
            uint8_t _pad_0x124[8];
            uint8_t f0x12c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[253];
            uint64_t f0xfd_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142743360_0) == 301, "");

struct s_142743360_0;

struct s_142743360_0 *sub_142743360(struct s_142743360_0 *a1);

#ifdef __cplusplus
}
#endif
