#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141788930_1 s_140003fc0_0
#define s_141788930_2 s_1400095e0_32
#define s_141788930_32 s_140014c60_34

struct s_1417888d0_0 {
    uint8_t _pad_0x0[932];
    uint32_t f0x3a4_32;
    uint8_t _pad_0x3a8[12];
    uint32_t f0x3b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417888d0_0) == 952, "");
struct s_141788930_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[252];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788930_0) == 272, "");

struct s_1417888d0_0;
struct s_141788930_0;
struct s_140003fc0_0;
struct s_1400095e0_32;

void sub_1417888d0(struct s_1417888d0_0 *a1);
void sub_141788930(struct s_141788930_0 *a1, struct s_141788930_1 *a2, struct s_141788930_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
