#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14436b190_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[104];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14436b190_2) == 128, "");

struct s_14436b190_2;

int8_t sub_14436b190(uint32_t a1, void *a2, struct s_14436b190_2 *a3);

#ifdef __cplusplus
}
#endif
