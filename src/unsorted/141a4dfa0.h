#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a4dfa0_2 s_1400016d0_33
#define s_141a4e280_2 s_1400016d0_33
#define s_141a4dfa0_1 s_1400ff690_0
#define s_141a4e3e0_1 s_1403db950_0
#define s_141a4e3e0_32 s_1403db950_0
#define s_141a4dfa0_32 s_140001440_34
#define s_141a4dfa0_33 s_1418e95f0_38
#define s_141a4dfa0_35 s_140019720_34
#define s_141a4e280_32 s_14003aff0_32
#define s_141a4e280_33 s_140001440_34
#define s_14030c160_1 s_14002fb50_34

struct s_141a4e280_34 {
    uint8_t _pad_0x0[61];
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[54];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4e280_34) == 120, "");
struct s_141a4e3e0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4e3e0_33) == 28, "");
#define s_141a4dfa0_0 class_14638e010
#define s_141a4e280_0 class_14638e010
#define s_141a4e3e0_0 class_14638e010
#define s_141a4dfa0_34 class_146628a10

struct s_14002fb50_34;
#define s_141a4dfa0_0 class_14638e010
struct class_14638e010;
struct s_1400ff690_0;
struct s_1400016d0_33;
#define s_141a4e280_0 class_14638e010
struct class_14638e010;
struct s_1400016d0_33;
#define s_141a4e3e0_0 class_14638e010
struct class_14638e010;
struct s_1403db950_0;

void sub_141a4dfa0(struct s_141a4dfa0_0 *a1, struct s_141a4dfa0_1 *a2, struct s_141a4dfa0_2 *a3);
void sub_141a4e280(struct s_141a4e280_0 *a1, struct s_14030c160_1 *a2, struct s_141a4e280_2 *a3);
uint64_t sub_141a4e3e0(struct s_141a4e3e0_0 *a1, struct s_141a4e3e0_1 *a2);

#ifdef __cplusplus
}
#endif
