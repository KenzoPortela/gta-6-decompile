#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df7f40_0 s_140003340_34

struct s_143df7f50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7f50_0) == 16, "");
struct s_143df7f50_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7f50_32) == 12, "");
struct s_143df7f50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7f50_33) == 24, "");

struct s_140003340_34;
struct s_143df7f50_0;

uint64_t sub_143df7f40(struct s_143df7f40_0 *a1, uint32_t a2);
uint64_t sub_143df7f50(struct s_143df7f50_0 *a1);

#ifdef __cplusplus
}
#endif
