#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14127a150_33 s_1400065c0_32
#define s_14127a230_1 s_140001830_35

struct s_14127a150_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127a150_32) == 40, "");

struct s_140001830_35;

extern const uint8_t g_14669bef0[];

void sub_14127a150(void *a1);
void sub_14127a1f0(void *a1, struct s_14127a230_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
