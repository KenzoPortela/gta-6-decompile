#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141abc550_0 s_140aec2a0_0
#define s_141abc4a0_32 s_140005030_32
#define s_141abc550_2 s_14006be10_32
#define s_141abc550_32 s_140001550_32
#define s_141abc550_33 s_140003a10_33
#define s_141abc550_34 s_140004390_34

struct s_141abc4a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abc4a0_0) == 20, "");

struct s_141abc4a0_0;
struct s_140aec2a0_0;
struct s_14006be10_32;

uint64_t sub_141abc4a0(struct s_141abc4a0_0 *a1);
void sub_141abc550(struct s_141abc550_0 *a1, uint32_t a2, struct s_141abc550_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
