#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14559d7b0_0 s_140d7ba70_0
#define s_14559d7b0_32 s_1401811e0_34
#define s_14559d7b0_34 s_1411166d0_1

struct s_14559d7b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559d7b0_33) == 24, "");

struct s_140d7ba70_0;

int32_t sub_14559d7b0(struct s_14559d7b0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
