#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420a63f0_32 {
    uint8_t _pad_0x0[1472];
    uint32_t f0x5c0_32;
    uint32_t f0x5c4_32;
    uint64_t f0x5c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a63f0_32) == 1488, "");
struct s_1420a63f0_33 {
    uint8_t _pad_0x0[1480];
    uint64_t f0x5c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a63f0_33) == 1488, "");

int8_t sub_1420a63f0(void);

#ifdef __cplusplus
}
#endif
