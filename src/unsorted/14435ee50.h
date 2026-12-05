#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14435ee50_32 s_1400065c0_32

struct s_14435ee50_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14435ee50_1) == 15160, "");

struct class_1465e2860;
struct s_14435ee50_1;

uint64_t class_1465e2860__vf17(void);
float sub_14435eeb0(struct class_1465e2860 *a1, int32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
