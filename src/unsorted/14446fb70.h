#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14446fb70_32 s_140001550_32
#define s_14446fb70_33 s_140003a10_33
#define s_14446fb70_35 s_140001550_33
#define s_14446fb70_36 s_140003a10_33
#define s_14446fb70_37 s_140aede00_36
#define s_14446fb70_38 s_140005030_32
#define s_14446fb70_39 s_140003a10_33
#define s_14446fb70_40 s_140003a10_33
#define s_14446fb70_41 s_140003a10_33

struct s_14446fb70_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446fb70_34) == 4544, "");

void sub_14446fb70(uint32_t a1);

#ifdef __cplusplus
}
#endif
