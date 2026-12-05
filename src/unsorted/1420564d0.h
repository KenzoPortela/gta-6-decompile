#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420564d0_1 s_1400016d0_33
#define s_1420564d0_32 s_140001440_34
#define s_1420564d0_33 s_141314ed0_35
#define s_1420564d0_34 s_140001440_32
#define s_1420564d0_35 s_14053dc50_33

struct s_1420564d0_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[205];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420564d0_0) == 216, "");

struct s_1420564d0_0;
struct s_1400016d0_33;

int32_t sub_1420564d0(struct s_1420564d0_0 *a1, struct s_1420564d0_1 *a2);

#ifdef __cplusplus
}
#endif
