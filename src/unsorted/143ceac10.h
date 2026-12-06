#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ceac90_32 s_140001830_35
#define s_143ceac90_33 s_143cdba50_16

struct s_143ceac90_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ceac90_1) == 16, "");

struct s_143ceac90_1;

uint64_t sub_143ceac10(uint64_t a1, uint32_t a2, void *a3);
uint64_t sub_143ceac90(uint32_t a1, struct s_143ceac90_1 *a2);

#ifdef __cplusplus
}
#endif
