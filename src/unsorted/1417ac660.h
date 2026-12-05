#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417ac6d0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ac6d0_1) == 40, "");

struct s_1417ac6d0_1;

int8_t sub_1417ac660(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5);
int8_t sub_1417ac690(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5);
void sub_1417ac6d0(void *a1, struct s_1417ac6d0_1 *a2);

#ifdef __cplusplus
}
#endif
