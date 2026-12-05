#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14127a3c0_0 s_1401139d0_34
#define s_14127a3c0_32 s_140001550_33

struct s_14127a330_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127a330_32) == 12, "");
struct s_14127a330_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127a330_33) == 24, "");

struct s_1401139d0_34;

void sub_14127a330(void *a1);
void sub_14127a3c0(struct s_14127a3c0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
