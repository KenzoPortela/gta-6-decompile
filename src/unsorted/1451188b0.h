#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451188b0_35 s_140006000_32

struct s_1451188b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451188b0_32) == 24, "");
struct s_1451188b0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451188b0_33) == 88, "");
struct s_1451188b0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451188b0_34) == 16, "");

int8_t sub_1451188b0(void *a1);
int8_t sub_145118960(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
