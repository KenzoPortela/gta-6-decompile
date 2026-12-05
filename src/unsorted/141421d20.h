#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141421d20_0 s_14066e510_40
#define s_1425106b0_2 s_14004cb50_0
#define s_144e258f0_0 s_1400016d0_33

struct s_141421d20_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421d20_32) == 1096, "");
struct s_141421d20_33 {
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421d20_33) == 440, "");

struct s_14066e510_40;
struct s_14004cb50_0;
struct s_1400016d0_33;

void sub_141421d20(struct s_141421d20_0 *a1, struct s_144e258f0_0 *a2, struct s_1425106b0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
