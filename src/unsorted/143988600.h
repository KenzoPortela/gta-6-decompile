#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143988600_1 s_1400016d0_33
#define s_143988600_0 s_140833560_38
#define s_143988600_32 s_140001550_32
#define s_143988600_33 s_1400095a0_32
#define s_143988600_36 s_14012c050_35
#define s_143988600_37 s_1403f98d0_32
#define s_143988600_38 s_140050480_35
#define s_143988600_40 s_140001550_33

struct s_143988600_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143988600_34) == 256, "");
struct s_143988600_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143988600_35) == 40, "");
#define s_143988600_39 class_1463e5de0

struct s_140833560_38;
struct s_1400016d0_33;

void sub_143988600(struct s_143988600_0 *a1, struct s_143988600_1 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
