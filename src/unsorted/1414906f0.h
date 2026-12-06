#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414906f0_33 s_14001b020_1
#define s_141490860_0 s_14004cb50_0
#define s_1414908b0_33 s_14004cba0_33
#define s_1414908b0_34 s_14001b020_1
#define s_141490900_32 s_14000b830_32
#define s_141490900_33 s_140001550_32
#define s_141490970_32 s_1400e8a00_32
#define s_1414909b0_32 s_140001550_32
#define s_1414909b0_33 s_140003a10_33
#define s_1414909b0_34 s_140003fc0_33
#define s_1414909b0_35 s_140003a10_33

struct s_1414908b0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414908b0_0) == 16, "");
struct s_1414908b0_32 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414908b0_32) == 192, "");
#define s_141490860_2 class_14650fd50
#define s_1414906f0_32 class_146628a10

struct class_14650fd50;
#define s_1403dd960_0 class_14650fd50
struct class_14650fd50;
struct s_14004cb50_0;
#define s_141490860_2 class_14650fd50
struct class_14650fd50;
struct s_1414908b0_0;

extern const uint8_t g_14650fd50[];

uint64_t sub_1414906f0(void *a1, uint64_t a2, uint32_t a3, struct class_14650fd50 *a4);
uint64_t sub_141490860(struct s_141490860_0 *a1, uint64_t a2, struct s_141490860_2 *a3);
void sub_1414908b0(struct s_1414908b0_0 *a1, uint64_t a2);
int32_t sub_141490970(struct s_1403dd960_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
