#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145537430_0 s_1418ea6d0_0
#define s_145537430_32 s_140001550_32
#define s_145537430_33 s_140003fc0_33
#define s_145537430_34 s_140003a10_33
#define s_145537430_35 s_1400554e0_0
#define s_145537430_36 s_140003a10_33
#define s_145537430_37 s_140003a10_33
#define s_145537430_38 s_140003730_35
#define s_145537430_39 s_140003a10_33

struct s_145537430_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145537430_1) == 32, "");

struct s_1418ea6d0_0;
struct s_145537430_1;

void sub_145537430(struct s_145537430_0 *a1, struct s_145537430_1 *a2);

#ifdef __cplusplus
}
#endif
