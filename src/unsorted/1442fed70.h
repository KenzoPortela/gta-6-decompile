#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442fed70_39 s_14008e810_0
#define s_1442fed70_40 s_1401bcff0_0
#define s_1442fed70_49 s_140463520_32
#define s_1442fed70_32 s_140001550_32
#define s_1442fed70_33 s_1402018a0_1
#define s_1442fed70_34 s_1402018a0_1
#define s_1442fed70_35 s_140001440_32
#define s_1442fed70_36 s_141314ed0_35
#define s_1442fed70_37 s_14004cb50_0
#define s_1442fed70_38 s_141ae9bb0_34
#define s_1442fed70_44 s_140241f40_2
#define s_1442fed70_45 s_140003a10_33
#define s_1442fed70_46 s_140003fc0_33
#define s_1442fed70_47 s_140026270_2
#define s_1442fed70_48 s_140019090_34
#define s_1442fed70_50 s_140005030_32
#define s_1442fed70_51 s_1402018a0_1
#define s_1442fed70_52 s_1402018a0_1

struct s_1442fed70_41 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[72];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[304];
    uint64_t f0x360_64;
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fed70_41) == 876, "");
struct s_1442fed70_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fed70_42) == 16, "");
struct s_1442fed70_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fed70_43) == 192, "");
#define s_1442fed70_0 class_1465c89f0

struct class_1465c89f0;

void sub_1442fed70(struct class_1465c89f0 *a1, uint8_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
