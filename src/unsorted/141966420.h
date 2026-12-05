#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141966420_0 s_1405241e0_2

struct s_141966570_32 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141966570_32) == 16, "");
#define s_141966420_32 class_146628a10

struct s_1405241e0_2;

void sub_141966420(struct s_141966420_0 *a1);
void sub_141966570(uint32_t a1);

#ifdef __cplusplus
}
#endif
