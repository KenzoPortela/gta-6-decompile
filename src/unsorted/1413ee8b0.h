#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413ee8b0_0 s_1402b2330_0

struct s_1413ee8b0_2 {
    uint8_t _pad_0x0[220];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[16];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ee8b0_2) == 248, "");

struct s_1402b2330_0;
struct s_1413ee8b0_2;

void sub_1413ee8b0(struct s_1413ee8b0_0 *a1, void *a2, struct s_1413ee8b0_2 *a3);

#ifdef __cplusplus
}
#endif
