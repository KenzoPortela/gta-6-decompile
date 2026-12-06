#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14588e6c0_1 s_1400016d0_33
#define s_14588e6c0_0 s_141303fe0_0
#define s_14588e6c0_2 s_140007b80_0
#define s_14588e6c0_3 s_140007b80_0
#define s_14588e6c0_32 s_140066da0_32
#define s_14588e6c0_33 s_140066da0_32
#define s_14588e8c0_32 s_14001b020_1

struct s_14588e6c0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588e6c0_34) == 1096, "");
struct s_14588e6c0_35 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588e6c0_35) == 1800, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_141303fe0_0;
struct s_1400016d0_33;
struct s_140007b80_0;
struct s_140007b80_0;

uint64_t sub_14588e6c0(struct s_14588e6c0_0 *a1, struct s_14588e6c0_1 *a2, struct s_14588e6c0_2 *a3, struct s_14588e6c0_3 *a4);
int32_t sub_14588e8c0(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
