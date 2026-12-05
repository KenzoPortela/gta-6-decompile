#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d9b60_0 s_1400016d0_33
#define s_1418d9b60_33 s_1401f16c0_32
#define s_1418d9b60_1 s_140d93a80_1
#define s_1418d9b60_35 s_14001cf20_0

struct s_1418d9b60_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d9b60_34) == 16, "");
#define s_1418d9b60_32 class_1463e5de0

struct s_1400016d0_33;
struct s_140d93a80_1;

void *sub_1418d9b60(struct s_1418d9b60_0 *a1, struct s_1418d9b60_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
