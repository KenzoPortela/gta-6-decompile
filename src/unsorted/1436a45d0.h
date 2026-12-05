#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a45d0_1 s_1400016d0_33
#define s_1436a45d0_34 s_1406ec6c0_32

struct s_1436a45d0_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a45d0_32) == 56, "");
struct s_1436a45d0_33 {
    uint8_t _pad_0x0[260];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[76];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a45d0_33) == 342, "");
struct s_1436a45d0_35 {
    uint8_t _pad_0x0[332];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a45d0_35) == 336, "");
#define s_1436a45d0_0 class_1462e6510

#define s_1436a45d0_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;

__regs_t sub_1436a45d0(struct s_1436a45d0_0 *a1, struct s_1436a45d0_1 *a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
