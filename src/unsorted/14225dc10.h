#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14225dc10_0 s_1415b81c0_32
#define s_14225dc10_32 s_140001550_32
#define s_14225dc10_33 s_140003a10_33
#define s_14225dc10_36 s_1400b3550_70
#define s_14225dc10_37 s_140003a10_33

struct s_14225dc10_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225dc10_34) == 5248, "");
struct s_14225dc10_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225dc10_35) == 16, "");

struct s_1415b81c0_32;

void sub_14225dc10(struct s_14225dc10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
