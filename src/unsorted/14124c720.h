#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14124c720_32 s_1400016d0_33
#define s_14124c720_33 s_1401781d0_16
#define s_14124c7e0_34 s_1402772f0_35
#define s_14124c7e0_35 s_14005bce0_47
#define s_14124c7e0_36 s_14004d0d0_32
#define s_14124c7e0_38 s_1400525e0_33

struct s_14124c7e0_33 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[8];
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
    uint8_t f0x9e_8;
    uint8_t f0x9f_8;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124c7e0_33) == 168, "");
struct s_14124c7e0_37 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124c7e0_37) == 88, "");
#define s_14124c7e0_32 class_1462e6510
#define s_14124c7e0_0 class_1463c1270

struct class_1463c1270;

void sub_14124c7e0(struct class_1463c1270 *a1);

#ifdef __cplusplus
}
#endif
