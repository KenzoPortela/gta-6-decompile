#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c21c10_32 s_140001550_32
#define s_143c21c10_33 s_140003a10_33

struct s_143c21c10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c21c10_0) == 16, "");
struct s_143c21c10_34 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[5080];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c21c10_34) == 5248, "");

struct s_143c21c10_0;

int8_t sub_143c21c10(struct s_143c21c10_0 *a1);

#ifdef __cplusplus
}
#endif
