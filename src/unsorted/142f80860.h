#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f80860_33 s_1400016d0_33
#define s_142f80900_0 s_1400016d0_33
#define s_142f80900_1 s_1400016d0_33
#define s_142f80860_32 s_140001440_34
#define s_142f80900_32 s_140100c00_40
#define s_142f80900_34 s_1418eba70_40
#define s_142f80900_35 s_140abf9a0_0
#define s_142f80900_36 s_1401648f0_34
#define s_142f80900_37 s_1400019e0_34
#define s_142f80900_38 s_142d8f540_0
#define s_142f80900_40 s_1400019e0_34
#define s_144d9e2f0_0 s_1400525e0_35

struct s_142f80860_0 {
    uint8_t _pad_0x0[13];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[18];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f80860_0) == 36, "");
struct s_142f80900_3 {
    uint8_t _pad_0x0[334];
    uint8_t f0x14e_8;
    uint8_t _pad_0x14f[413];
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f80900_3) == 752, "");
struct s_142f80900_39 {
    uint8_t _pad_0x0[132];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[3];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f80900_39) == 140, "");
#define s_142f80900_33 class_1463e5de0

struct s_142f80860_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_142f80900_3;
struct s_1400525e0_35;

void sub_142f80860(struct s_142f80860_0 *a1, struct s_144d9e2f0_0 *a2);
void sub_142f80900(struct s_142f80900_0 *a1, struct s_142f80900_1 *a2, struct s_144d9e2f0_0 *a3, struct s_142f80900_3 *a4);

#ifdef __cplusplus
}
#endif
