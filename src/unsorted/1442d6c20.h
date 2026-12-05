#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442d6c20_1 s_1400095e0_32
#define s_1442d6c60_32 s_140001440_32
#define s_1442d6c60_33 s_140003340_34
#define s_1442d6c60_34 s_1400705e0_33

struct s_1442d6c60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d6c60_0) == 97, "");

struct s_1400095e0_32;
struct s_1442d6c60_0;

void sub_1442d6c20(uint64_t a1, struct s_1442d6c20_1 *a2);
void sub_1442d6c60(struct s_1442d6c60_0 *a1);

#ifdef __cplusplus
}
#endif
