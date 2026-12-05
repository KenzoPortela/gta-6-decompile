#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c21d70_0 s_140007b80_0
#define s_143c21d70_32 s_140001550_32
#define s_143c21d70_33 s_140001440_32
#define s_143c21d70_34 s_140003a10_33
#define s_143c21d70_37 s_1400b3550_70

struct s_143c21d70_35 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c21d70_35) == 5248, "");
struct s_143c21d70_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c21d70_36) == 16, "");

struct s_140007b80_0;

void sub_143c21d70(struct s_143c21d70_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
