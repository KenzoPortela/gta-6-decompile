#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150a5e0_0 s_1400016d0_33
#define s_14150a3d0_2 s_140c812f0_34
#define s_14150a500_32 s_140040120_33
#define s_14150a5e0_33 s_1402720a0_2
#define s_140687f10_0 s_1400016d0_33

struct s_14150a5e0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a5e0_32) == 144, "");
#define s_14150a3d0_32 class_146303640
#define s_14150a5e0_34 class_1463e5de0

struct s_1400016d0_33;
struct s_140c812f0_34;
struct s_1400016d0_33;

uint128_t sub_14150a3d0(struct s_140687f10_0 *a1, void *a2, struct s_14150a3d0_2 *a3);
uint64_t sub_14150a4c0(uint32_t a1);
int32_t sub_14150a500(uint32_t a1, uint32_t a2);
uint64_t sub_14150a550(uint32_t a1);
int8_t sub_14150a590(struct s_140687f10_0 *a1);
int8_t sub_14150a5e0(struct s_14150a5e0_0 *a1);

#ifdef __cplusplus
}
#endif
