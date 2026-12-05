#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143422670_32 s_140001440_32
#define s_143422670_34 s_14005feb0_0

struct s_143422670_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[288];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143422670_1) == 304, "");
struct s_143422670_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143422670_33) == 84, "");

struct s_143422670_1;

int32_t sub_143422670(uint64_t a1, struct s_143422670_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
