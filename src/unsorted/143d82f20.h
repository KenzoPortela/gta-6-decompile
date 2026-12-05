#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d82f20_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1824];
            uint64_t f0x720_64;
            uint16_t f0x728_16;
            uint8_t _pad_0x72a[2];
            uint16_t f0x72c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1832];
            uint32_t f0x728_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d82f20_32) == 1838, "");

int8_t sub_143d82f20(void);

#ifdef __cplusplus
}
#endif
