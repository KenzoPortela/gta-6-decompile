#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453de6c0_1 s_14002cb00_35
#define s_1453de6c0_0 s_140463520_32
#define s_1453de6c0_33 s_143ced9e0_33

struct s_1453de6c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453de6c0_32) == 52, "");

struct s_140463520_32;
struct s_14002cb00_35;

void sub_1453de6c0(struct s_1453de6c0_0 *a1, struct s_1453de6c0_1 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
