#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413acf60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[208];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413acf60_0) == 252, "");

struct s_1413acf60_0;

void sub_1413acea0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);
void sub_1413acee0(struct s_1413acf60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_1413acf60(struct s_1413acf60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
