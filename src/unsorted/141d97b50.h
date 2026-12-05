#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d97b50_33 s_140080e00_33

struct s_141d97b50_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d97b50_0) == 12, "");
struct s_141d97b50_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d97b50_1) == 10, "");
struct s_141d97b50_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d97b50_32) == 44, "");

struct s_141d97b50_0;
struct s_141d97b50_1;

void sub_141d97b50(struct s_141d97b50_0 *a1, struct s_141d97b50_1 *a2);
void *sub_141d97c80(uint32_t a1);

#ifdef __cplusplus
}
#endif
