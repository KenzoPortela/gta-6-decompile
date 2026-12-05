#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459a0e30_0 s_1402695d0_0
#define s_1459a0ec0_32 s_140007210_32

struct s_1459a0e30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[149];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[1];
    uint8_t f0x9b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459a0e30_32) == 156, "");

struct s_1402695d0_0;

int32_t sub_1459a0e30(struct s_1459a0e30_0 *a1, uint64_t a2);
void *sub_1459a0ec0(void *a1, uint16_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
