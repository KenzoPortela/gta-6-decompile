#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ce5ea0_0 s_140abace0_1
#define s_141ce5bb0_32 s_140001550_32
#define s_141ce5bb0_33 s_14000b0e0_35
#define s_141ce5bb0_34 s_14007cb10_16
#define s_141ce5bb0_35 s_140003a10_33
#define s_141ce5bb0_36 s_14000bb80_33
#define s_141ce5ea0_1 s_140040120_33

struct s_141ce5bb0_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce5bb0_37) == 85, "");
#define s_141ce5bb0_0 class_146398cd8

#define s_141ce5bb0_0 class_146398cd8
struct class_146398cd8;
struct s_140abace0_1;
struct s_140040120_33;

void sub_141ce5bb0(struct s_141ce5bb0_0 *a1, uint32_t a2);
struct s_141ce5ea0_0 *sub_141ce5ea0(struct s_141ce5ea0_0 *a1, struct s_141ce5ea0_1 *a2);

#ifdef __cplusplus
}
#endif
