#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14583ed00_32 s_140007b80_0
#define s_1450f7570_16 s_140003fc0_33

struct s_14583ed00_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583ed00_1) == 24, "");

struct s_140003fc0_33;
struct s_14583ed00_1;

struct s_1450f7570_16 *sub_14583ece0(uint64_t a1, uint64_t a2, struct s_14583ed00_1 *a3);
struct s_1450f7570_16 *sub_14583ed00(void *a1, struct s_14583ed00_1 *a2);

#ifdef __cplusplus
}
#endif
