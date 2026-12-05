#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c79e80_0 s_1400016d0_33
#define s_145c79e80_33 s_140013a90_34
#define s_145c79e80_35 s_14044be70_33
#define s_145c79e80_36 s_14044be70_33
#define s_145c79e80_37 s_14044be70_33
#define s_145c79e80_38 s_14044be70_33
#define s_145c79e80_39 s_14044be70_33
#define s_145c79e80_40 s_14044be70_33
#define s_145c79e80_42 s_14044be70_33
#define s_145c79e80_43 s_14044be70_33
#define s_145c79e80_44 s_140013a90_34

struct s_145c79e80_32 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
    uint8_t _pad_0x648[8];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c79e80_32) == 1632, "");
struct s_145c79e80_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c79e80_34) == 80, "");
struct s_145c79e80_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c79e80_41) == 48, "");
#define s_145c79e80_45 class_146628a10

struct s_1400016d0_33;

void sub_145c79e80(struct s_145c79e80_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
