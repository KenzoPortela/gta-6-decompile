#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b8fa40_2 s_140090fb0_0
#define s_145b8fa40_32 s_143788910_32
#define s_145b8fa40_1 s_14378aff0_34
#define s_145b8fa40_3 s_1402aadd0_37
#define s_145b8fa40_33 s_140001440_32
#define s_145b8fa40_34 s_143788db0_32
#define s_145b8fa40_37 s_140026960_0
#define s_145b90730_32 s_141cfc1e0_33

struct s_145b8fa40_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b8fa40_35) == 64, "");
struct s_145b8fa40_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b8fa40_36) == 16, "");

struct s_14378aff0_34;
struct s_140090fb0_0;
struct s_1402aadd0_37;

extern uint32_t g_148fe3a88;

void sub_145b8fa40(void *a1, struct s_145b8fa40_1 *a2, struct s_145b8fa40_2 *a3, struct s_145b8fa40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
uint64_t sub_145b90730(void *a1, uint32_t a2, uint32_t a3);
void *sub_145b90760(uint32_t a1, uint64_t a2, uint32_t a3);
uint128_t sub_145b90780(void *a1, void *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
