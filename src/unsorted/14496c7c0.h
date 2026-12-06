#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496c810_33 s_1400065c0_32

struct s_14496c810_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496c810_0) == 16, "");
struct s_14496c810_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496c810_32) == 24, "");

struct s_14496c810_0;

int8_t sub_14496c7c0(void *a1, uint32_t a2, uint64_t a3);
int8_t sub_14496c810(struct s_14496c810_0 *a1);

#ifdef __cplusplus
}
#endif
