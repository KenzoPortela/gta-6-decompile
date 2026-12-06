#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452b9690_0 s_1404b04a0_34
#define s_1452ba880_0 s_1404b04a0_34
#define s_1452b9690_1 s_1404b1080_2
#define s_1452b9690_34 s_1404b1a10_0
#define s_1452b9690_32 s_1451182a0_32
#define s_1452b9690_33 s_140001440_32
#define s_1452ba880_32 s_140001550_32
#define s_1452ba880_34 s_140001550_33
#define s_1452bb1f0_32 s_14002dec0_2
#define s_1452bb1f0_33 s_1400193b0_32
#define s_1452bb1f0_35 s_1400189b0_35
#define s_1452bb1f0_37 s_1400193b0_32
#define s_1452bb1f0_39 s_1400189b0_35
#define s_1452bb1f0_41 s_1400193b0_32
#define s_1452bb1f0_42 s_1400189b0_35

struct s_1452ba880_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[199];
    uint8_t f0xcb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ba880_1) == 204, "");
struct s_1452ba880_33 {
    uint8_t _pad_0x0[574];
    uint8_t f0x23e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ba880_33) == 575, "");
struct s_1452ba880_35 {
    uint8_t _pad_0x0[573];
    uint8_t f0x23d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ba880_35) == 574, "");
struct s_1452bb1f0_0 {
    uint8_t _pad_0x0[1152];
    uint32_t f0x480_32;
    uint32_t f0x484_32;
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bb1f0_0) == 1168, "");
struct s_1452bb1f0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bb1f0_34) == 32, "");
struct s_1452bb1f0_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bb1f0_36) == 33, "");
struct s_1452bb1f0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bb1f0_38) == 32, "");
struct s_1452bb1f0_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bb1f0_40) == 32, "");

struct s_1404b1080_2;
struct s_1404b04a0_34;
struct s_1404b1080_2;
struct s_1404b04a0_34;
struct s_1452ba880_1;
struct s_1452bb1f0_0;

extern const v256_t g_146166260;
extern uint8_t g_147c18218[];
extern uint32_t g_147c1821c;
extern uint32_t g_147c18220;
extern uint32_t g_147c18224;
extern uint32_t g_147c18228;
extern uint32_t g_147c1822c;
extern uint32_t g_147c18230;
extern uint32_t g_147c18234;
extern uint8_t g_147c18238[];
extern uint32_t g_147c1823c;
extern uint32_t g_147c18240;

void sub_1452b9690(struct s_1452b9690_0 *a1, struct s_1452b9690_1 *a2);
void sub_1452ba880(struct s_1452ba880_0 *a1, struct s_1452ba880_1 *a2, struct s_1404b1080_2 *a3);
void sub_1452bb190(void *a1, void *a2, void *a3);
void sub_1452bb1f0(struct s_1452bb1f0_0 *a1);

#ifdef __cplusplus
}
#endif
