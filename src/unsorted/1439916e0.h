#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439916e0_32 s_1404b17e0_33
#define s_1439916e0_0 s_140612aa0_0
#define s_1439916e0_34 s_1409c72e0_33
#define s_1439916e0_35 s_14013b010_35
#define s_1439916e0_40 s_1409c72e0_33

struct s_1439916e0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439916e0_33) == 1096, "");
struct s_1439916e0_37 {
    uint8_t _pad_0x0[1508];
    uint32_t f0x5e4_32;
    uint32_t f0x5e8_32;
    uint32_t f0x5ec_32;
    uint8_t _pad_0x5f0[88];
    uint8_t f0x648_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439916e0_37) == 1609, "");
struct s_1439916e0_38 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[492];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[8];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439916e0_38) == 532, "");
struct s_1439916e0_39 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439916e0_39) == 1096, "");
#define s_1439916e0_36 class_14633bd40

struct s_140612aa0_0;

void sub_1439916e0(struct s_1439916e0_0 *a1);

#ifdef __cplusplus
}
#endif
