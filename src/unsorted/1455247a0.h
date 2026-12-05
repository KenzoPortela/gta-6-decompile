#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455247a0_0 s_14064edb0_1
#define s_1455247a0_1 s_14064edb0_1
#define s_1455247a0_32 s_140001550_33

struct s_1455247a0_3 {
    uint8_t _pad_0x0[58];
    uint32_t f0x3a_32;
    uint8_t _pad_0x3e[46];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455247a0_3) == 120, "");

struct s_14064edb0_1;
struct s_14064edb0_1;
struct s_1455247a0_3;

int8_t sub_1455247a0(struct s_1455247a0_0 *a1, struct s_1455247a0_1 *a2, float a3, struct s_1455247a0_3 *a4);

#ifdef __cplusplus
}
#endif
