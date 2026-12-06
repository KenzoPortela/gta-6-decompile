#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175bdf0_34 s_1415069b0_1
#define s_14175bdf0_36 s_141506cf0_1
#define s_14175c6c0_1 s_141506cf0_1
#define s_14175bdf0_35 s_141506f80_0
#define s_14175bdf0_32 s_140004550_1
#define s_14175c760_1 s_14175bdf0_32
#define s_14175c760_0 s_14175bdf0_33
#define s_14175bdf0_38 s_1400065c0_32
#define s_14175bdf0_39 s_1400065c0_32
#define s_14175c6c0_0 s_141506cf0_0
#define s_14175c760_2 s_140004550_1
#define s_14175c760_32 s_140004550_1
#define s_14175c760_33 s_140004550_1

struct s_14175bdf0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[29];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[30];
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175bdf0_0) == 160, "");
struct s_14175bdf0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175bdf0_33) == 24, "");
struct s_14175bdf0_37 {
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175bdf0_37) == 28, "");

struct s_14175bdf0_0;
struct s_141506cf0_0;
struct s_141506cf0_1;
struct s_14175bdf0_33;
struct s_140004550_1;
struct s_140004550_1;

uint64_t sub_14175bdf0(struct s_14175bdf0_0 *a1);
struct s_14175c6c0_0 *sub_14175c6c0(struct s_14175c6c0_0 *a1, struct s_14175c6c0_1 *a2, uint8_t a3, uint32_t a4);
int8_t sub_14175c750(uint64_t a1);
void sub_14175c760(struct s_14175c760_0 *a1, struct s_14175c760_1 *a2, struct s_14175c760_2 *a3);

#ifdef __cplusplus
}
#endif
