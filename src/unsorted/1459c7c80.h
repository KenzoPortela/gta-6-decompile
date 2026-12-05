#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459c7c80_1 s_1400016d0_33
#define s_1459c83a0_0 s_1400016d0_33
#define s_1459c8750_1 s_1400016d0_33
#define s_1459c8750_32 s_1400016d0_33
#define s_1459c8a80_1 s_1400016d0_33
#define s_1459c7c80_35 s_1401cd480_32
#define s_1459c85b0_37 s_1401cd480_32
#define s_1459c85b0_38 s_1401cd480_32
#define s_1459c7c80_0 s_141667fe0_0
#define s_1459c8410_0 s_141667fe0_0
#define s_1459c8750_0 s_141667fe0_0
#define s_1459c7c80_32 s_140001440_34
#define s_1459c7c80_36 s_140001440_34
#define s_1459c7c80_39 s_140001440_34
#define s_1459c83a0_33 s_14089ba40_40
#define s_1459c8410_32 s_140001440_34
#define s_1459c8410_34 s_140014c60_34
#define s_1459c8410_35 s_1400019e0_34
#define s_1459c8510_0 s_140082520_32
#define s_1459c8510_32 s_140001440_34
#define s_1459c8510_34 s_140014c60_34
#define s_1459c8510_35 s_140001440_32
#define s_1459c85b0_32 s_140001440_32
#define s_1459c85b0_35 s_140001440_32
#define s_1459c8750_33 s_1400019e0_34
#define s_1459c8750_34 s_1400019e0_34
#define s_1459c8750_35 s_1400019e0_34
#define s_1459c8a80_32 s_140003340_34
#define s_1459c8d00_0 s_140082520_32
#define s_1459c8d00_32 s_140001440_34
#define s_1459c8da0_32 s_140001440_32

struct s_1459c83a0_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459c83a0_32) == 4288, "");
struct s_1459c8410_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459c8410_33) == 72, "");
struct s_1459c8510_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459c8510_33) == 72, "");
#define s_1459c7c80_34 class_146303640
#define s_1459c7c80_38 class_146303640
#define s_1459c85b0_34 class_146303640
#define s_1459c7c80_33 class_146528800
#define s_1459c7c80_37 class_146528800
#define s_1459c85b0_33 class_146528800
#define s_1459c85b0_36 class_146528800

struct class_1463c9130;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140082520_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140082520_32;

extern const uint8_t g_146755244[];

int32_t sub_1459c7c80(struct class_1463c9130 *a1, struct s_1459c7c80_1 *a2);
uint64_t sub_1459c8380(uint8_t a1);
int32_t sub_1459c83a0(struct s_1459c83a0_0 *a1);
void sub_1459c8410(struct class_1463c9130 *a1, struct s_1459c8750_1 *a2);
uint64_t sub_1459c8510(struct s_1459c8510_0 *a1);
int32_t sub_1459c85b0(void *a1, void *a2, void *a3);
__regs_t sub_1459c8750(struct class_1463c9130 *a1, struct s_1459c8750_1 *a2);
uint64_t sub_1459c8a80(void *a1, struct s_1459c8a80_1 *a2, uint8_t a3);
void *sub_1459c8d00(struct s_1459c8d00_0 *a1, void *a2);
uint64_t sub_1459c8da0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
