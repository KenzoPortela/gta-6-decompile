#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fbd200_0 s_1401afbd0_36
#define s_144fbd200_33 s_1401180c0_34
#define s_144fbd200_34 s_1402cd640_33
#define s_144fbd200_35 s_140101200_32
#define s_144fbd200_36 s_140101200_32

struct s_144fbd200_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbd200_32) == 16, "");

struct s_1401afbd0_36;

int32_t sub_144fbd200(struct s_144fbd200_0 *a1);

#ifdef __cplusplus
}
#endif
