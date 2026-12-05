#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a0700_33 s_140006000_32
#define s_1455a0700_34 s_1455a0620_34

struct s_1455a0700_3 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a0700_3) == 40, "");
struct s_1455a0700_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a0700_32) == 16, "");

struct s_1455a0700_3;

void sub_1455a0700(void *a1, uint16_t a2, void *a3, struct s_1455a0700_3 *a4);

#ifdef __cplusplus
}
#endif
