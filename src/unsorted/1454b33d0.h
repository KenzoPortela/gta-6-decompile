#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454b33d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[5152];
            uint32_t f0x1420_32;
            uint8_t _pad_0x1424[356];
            uint64_t f0x1588_64;
            uint8_t _pad_0x1590[2];
            uint16_t f0x1592_16;
            uint8_t _pad_0x1594[164];
            uint64_t f0x1638_64;
            uint8_t _pad_0x1640[264];
            uint64_t f0x1748_64;
            uint64_t f0x1750_64;
            uint64_t f0x1758_64;
            uint64_t f0x1760_64;
            uint64_t f0x1768_64;
            uint64_t f0x1770_64;
            uint64_t f0x1778_64;
            uint64_t f0x1780_64;
            uint8_t _pad_0x1788[8];
            uint32_t f0x1790_32;
            uint32_t f0x1794_32;
            uint64_t f0x1798_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5152];
            uint64_t f0x1420_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b33d0_0) == 6048, "");

struct s_1454b33d0_0;

void sub_1454b33d0(struct s_1454b33d0_0 *a1);
void sub_1454b3980(void *a1);

#ifdef __cplusplus
}
#endif
