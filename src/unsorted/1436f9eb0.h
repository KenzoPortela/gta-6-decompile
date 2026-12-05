#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1436f9eb0_0 {
    uint8_t _pad_0x0[2440];
    uint64_t f0x988_64;
    uint64_t f0x990_64;
    uint8_t _pad_0x998[21];
    uint8_t f0x9ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436f9eb0_0) == 2478, "");

struct s_1436f9eb0_0;

int8_t sub_1436f9eb0(struct s_1436f9eb0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
