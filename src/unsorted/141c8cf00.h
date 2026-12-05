#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c8cf00_32 s_140001550_32
#define s_141c8cf00_33 s_140003a10_33
#define s_141c8cf00_35 s_140001550_33
#define s_141c8cf00_36 s_140003a10_33
#define s_141c8cf00_37 s_140aede00_36
#define s_141c8cf00_38 s_140005030_32
#define s_141c8cf00_39 s_140003a10_33
#define s_141c8cf00_40 s_140003a10_33
#define s_141c8cf00_41 s_140003a10_33
#define s_141c8d2d0_0 s_140aede00_36
#define s_141c8d2d0_2 s_140007b80_0
#define s_141c8d2d0_32 s_140005030_32
#define s_141c8d2d0_33 s_140117a50_0

struct s_141c8cf00_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8cf00_34) == 4544, "");

struct s_140aede00_36;
struct s_140007b80_0;

uint64_t sub_141c8cf00(uint32_t a1, uint64_t a2);
void sub_141c8d2d0(struct s_141c8d2d0_0 *a1, uint32_t a2, struct s_141c8d2d0_2 *a3);

#ifdef __cplusplus
}
#endif
