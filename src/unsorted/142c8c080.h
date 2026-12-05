#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c8c080_1 s_1400016d0_33
#define s_142c8c080_3 s_1400016d0_33
#define s_142c8c230_1 s_1400016d0_33
#define s_142c8c230_33 s_1400b2bd0_32
#define s_142c8c230_2 s_1400b3550_1
#define s_142c8c230_0 s_142c8c080_0
#define s_142c8c080_33 s_14003aff0_32
#define s_142c8c080_35 s_141138980_38
#define s_142c8c080_36 s_140001440_34
#define s_142c8c230_32 s_141138980_38
#define s_142c8c230_35 s_140001440_34
#define s_142c8c230_36 s_142c8c080_32
#define s_142c8c230_37 s_14003aff0_32

struct s_142c8c080_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[494];
    uint64_t f0x200_64;
    uint16_t f0x208_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c8c080_0) == 522, "");
struct s_142c8c080_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[431];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c8c080_32) == 452, "");
struct s_142c8c080_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c8c080_34) == 144, "");
struct s_142c8c230_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c8c230_34) == 144, "");

struct s_142c8c080_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_142c8c080_0;
struct s_1400016d0_33;
struct s_1400b3550_1;

uint64_t sub_142c8c080(struct s_142c8c080_0 *a1, struct s_142c8c080_1 *a2, uint32_t a3, struct s_142c8c080_3 *a4, uint8_t a5);
uint64_t sub_142c8c230(struct s_142c8c230_0 *a1, struct s_142c8c230_1 *a2, struct s_142c8c230_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
