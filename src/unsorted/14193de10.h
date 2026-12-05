#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193de10_33 s_140032520_42
#define s_14193de10_34 s_140032520_42

struct s_14193de10_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193de10_1) == 36, "");
struct s_14193de10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[9];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193de10_32) == 18, "");
struct s_14193de10_35 {
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193de10_35) == 1024, "");
#define s_14193de10_0 class_1461e0370

#define s_14193de10_0 class_1461e0370
struct class_1461e0370;
struct s_14193de10_1;

extern uint64_t g_1475df040;

int8_t sub_14193de10(struct s_14193de10_0 *a1, struct s_14193de10_1 *a2);

#ifdef __cplusplus
}
#endif
