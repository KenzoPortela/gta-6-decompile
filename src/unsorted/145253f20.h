#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145253f20_36 s_140432310_33
#define s_145253f20_32 s_14001b020_1
#define s_145253f20_33 s_140047d40_32
#define s_145253f20_34 s_140047d40_32
#define s_145253f20_35 s_14001b020_1
#define s_145253f20_37 s_14001b020_1

struct s_145253f20_0 {
    uint8_t _pad_0x0[2024];
    uint64_t f0x7e8_64;
    uint8_t _pad_0x7f0[712];
    uint64_t f0xab8_64;
    uint8_t _pad_0xac0[8];
    uint64_t f0xac8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145253f20_0) == 2768, "");

struct s_145253f20_0;

void sub_145253f20(struct s_145253f20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
