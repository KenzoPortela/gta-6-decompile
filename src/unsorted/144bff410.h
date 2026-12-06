#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bff410_1 s_14001b020_1
#define s_144bff680_33 s_140001830_35

struct s_144bff680_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bff680_32) == 28, "");

struct s_14001b020_1;

uint64_t sub_144bff410(uint64_t a1, struct s_144bff410_1 *a2, void *a3, uint32_t a4);
uint64_t sub_144bff680(void *a1);

#ifdef __cplusplus
}
#endif
