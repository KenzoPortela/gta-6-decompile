#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9be60_0 s_1400016d0_33
#define s_142d9be60_32 s_140001550_32
#define s_142d9be60_33 s_1400d0d50_35
#define s_142d9be60_34 s_140003a10_33
#define s_142d9be60_36 s_140065f80_32
#define s_142d9be60_37 s_140003a10_33
#define s_142d9be60_38 s_140003a10_33

struct s_142d9be60_35 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9be60_35) == 5154, "");

struct s_1400016d0_33;

void sub_142d9be60(struct s_142d9be60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
