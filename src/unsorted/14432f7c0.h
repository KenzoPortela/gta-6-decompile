#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14432f7e0_32 s_1400016d0_33
#define s_14432f7e0_33 s_1403adcb0_0
#define s_14432f7c0_0 s_1403b78f0_0
#define s_14432f840_33 s_14003eee0_32
#define s_144db7a60_0 s_140214df0_32

struct s_14432f840_32 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432f840_32) == 28280, "");
struct s_14432f840_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432f840_34) == 48, "");

struct s_1403b78f0_0;
struct s_140214df0_32;

int8_t sub_14432f7c0(struct s_14432f7c0_0 *a1);
void sub_14432f7e0(struct s_144db7a60_0 *a1);
void *sub_14432f840(uint32_t a1);

#ifdef __cplusplus
}
#endif
