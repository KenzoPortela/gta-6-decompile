#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555b910_2 s_140003c80_0
#define s_14555b910_33 s_142274c10_33

struct s_14555b910_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555b910_32) == 24, "");

struct s_140003c80_0;

uint64_t sub_14555b910(void *a1, uint32_t a2, struct s_14555b910_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
