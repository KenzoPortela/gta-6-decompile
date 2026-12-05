#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143147f00_0 s_14023cbc0_0
#define s_143148560_0 s_140aec2a0_0
#define s_143147f00_32 s_140001550_32
#define s_143147f00_33 s_140642130_1
#define s_143147f00_34 s_140003a10_33
#define s_143147f00_37 s_1400b3550_70
#define s_143148560_2 s_14006be10_32
#define s_143148560_32 s_140001550_32
#define s_143148560_33 s_140003a10_33
#define s_143148560_34 s_140004390_34

struct s_143147f00_35 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143147f00_35) == 5248, "");
struct s_143147f00_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143147f00_36) == 16, "");

struct s_14023cbc0_0;
struct s_140aec2a0_0;
struct s_14006be10_32;

void sub_143147f00(struct s_143147f00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void sub_143148560(struct s_143148560_0 *a1, uint32_t a2, struct s_143148560_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
