#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144971340_32 s_140088aa0_34
#define s_144971360_0 s_140095400_0
#define s_144971360_33 s_1400d1530_33
#define s_144971360_34 s_1419364d0_38

struct s_144971360_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144971360_32) == 24, "");

struct s_140095400_0;

int8_t sub_144971340(void *a1, uint8_t a2);
int8_t sub_144971360(struct s_144971360_0 *a1);

#ifdef __cplusplus
}
#endif
