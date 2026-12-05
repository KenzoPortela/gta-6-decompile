#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d29560_1 s_140003fc0_0
#define s_141d29560_32 s_1401cc4a0_32

struct s_141d29560_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d29560_0) == 12, "");

struct s_141d29560_0;
struct s_140003fc0_0;

void sub_141d29560(struct s_141d29560_0 *a1, struct s_141d29560_1 *a2);

#ifdef __cplusplus
}
#endif
