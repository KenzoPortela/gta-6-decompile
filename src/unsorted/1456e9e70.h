#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456e9e70_0 s_140007210_32
#define s_1456e9e70_33 s_140003340_34

struct s_1456e9e70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e9e70_32) == 24, "");

struct s_140007210_32;

uint64_t sub_1456e9e70(struct s_1456e9e70_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
