#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419a4ae0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a4ae0_2) == 24, "");

struct s_1419a4ae0_2;

int32_t sub_1419a4ae0(void *a1, void *a2, struct s_1419a4ae0_2 *a3);
uint64_t sub_1419a4bf0(void *a1, void *a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
