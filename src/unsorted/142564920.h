#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142564920_42 s_1400016d0_33
#define s_142564920_36 s_1401eb240_34
#define s_142564920_0 s_1405322e0_0
#define s_142564920_3 s_1401eaf20_36
#define s_142564920_32 s_140001550_32
#define s_142564920_33 s_140001440_34
#define s_142564920_38 s_140001440_32
#define s_142564920_39 s_140001440_32
#define s_142564920_40 s_140003730_35
#define s_142564920_41 s_140001440_32
#define s_142564920_43 s_14000e2a0_37
#define s_142564920_44 s_140003a10_33
#define s_142564920_45 s_140003a10_33
#define s_142564920_47 s_1419167e0_51
#define s_142564920_48 s_140003a10_33
#define s_142564920_49 s_140003a10_33
#define s_142564920_50 s_140003a10_33
#define s_142564920_51 s_140003a10_33
#define s_142564920_52 s_140003a10_33

struct s_142564920_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[100];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142564920_34) == 160, "");
struct s_142564920_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142564920_35) == 36, "");
struct s_142564920_46 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142564920_46) == 1096, "");
#define s_142564920_37 class_14651f5b0

struct s_1405322e0_0;
struct s_1401eaf20_36;

uint64_t sub_142564920(struct s_142564920_0 *a1, uint32_t a2, uint32_t a3, struct s_142564920_3 *a4);

#ifdef __cplusplus
}
#endif
