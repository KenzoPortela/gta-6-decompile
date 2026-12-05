#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a0620_33 s_140006000_32

struct s_1455a0620_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a0620_2) == 40, "");
struct s_1455a0620_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a0620_32) == 16, "");
struct s_1455a0620_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a0620_34) == 12, "");

struct s_1455a0620_2;

void sub_1455a0620(void *a1, uint16_t a2, struct s_1455a0620_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
