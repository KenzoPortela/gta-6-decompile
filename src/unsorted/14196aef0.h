#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14196aef0_32 s_140001550_32
#define s_14196aef0_33 s_140003a10_33
#define s_14196aef0_35 s_140213100_33
#define s_14196aef0_36 s_140003a10_33
#define s_14196aef0_37 s_140003a10_33
#define s_14196aef0_38 s_140003a10_33
#define s_14196aef0_39 s_140003a10_33
#define s_14196b090_0 s_140aede00_0
#define s_14196b090_32 s_140001550_32
#define s_14196b090_33 s_140aede00_33
#define s_14196b090_35 s_140307320_34
#define s_14196b090_36 s_140aede00_36
#define s_14196b090_37 s_1401004e0_37

struct s_14196aef0_16 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196aef0_16) == 4544, "");
struct s_14196aef0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4520];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196aef0_34) == 4544, "");
struct s_14196b090_34 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196b090_34) == 78098, "");

struct s_140aede00_0;

void sub_14196aef0(void *a1, uint32_t a2);
void sub_14196b090(struct s_14196b090_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
