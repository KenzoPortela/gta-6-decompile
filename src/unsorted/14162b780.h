#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14162b780_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3075];
    uint32_t f0xc04_32;
    uint32_t f0xc08_32;
    uint8_t f0xc0c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162b780_0) == 3085, "");

struct s_14162b780_0;

extern const uint8_t g_14678880a[];

void sub_14162b780(struct s_14162b780_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
