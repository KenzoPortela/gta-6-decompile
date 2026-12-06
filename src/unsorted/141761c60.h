#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141761c60_33 s_1400065c0_32

struct s_141761c60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761c60_0) == 16, "");
struct s_141761c60_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761c60_32) == 12, "");

struct s_141761c60_0;

int32_t sub_141761c60(struct s_141761c60_0 *a1);
uint32_t sub_141761cf0(void *a1, uint32_t a2);
int8_t sub_141761d10(void *a1);

#ifdef __cplusplus
}
#endif
