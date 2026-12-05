#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14435f3b0_33 s_1400e24b0_32
#define s_14435f3b0_0 s_1408bbbd0_0
#define s_14435f3b0_44 s_141208e70_38
#define s_14435f3b0_1 s_1400e24b0_2
#define s_14435f3b0_32 s_140001550_32
#define s_14435f3b0_34 s_1400095a0_32
#define s_14435f3b0_37 s_14010e990_37
#define s_14435f3b0_38 s_140003a10_33
#define s_14435f3b0_39 s_140003fc0_33
#define s_14435f3b0_40 s_140003a10_33
#define s_14435f3b0_41 s_140003a10_33
#define s_14435f3b0_42 s_140003a10_33
#define s_14435f3b0_43 s_140003a10_33
#define s_14435f3b0_46 s_14039dc10_71
#define s_14435f3b0_48 s_1401bd830_32

struct s_14435f3b0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14435f3b0_35) == 16, "");
struct s_14435f3b0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14435f3b0_36) == 40, "");
struct s_14435f3b0_45 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[3];
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[20];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14435f3b0_45) == 152, "");
struct s_14435f3b0_47 {
    uint8_t _pad_0x0[764];
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
    uint8_t _pad_0x300[8];
    uint8_t f0x308_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14435f3b0_47) == 777, "");

struct s_1408bbbd0_0;
struct s_1400e24b0_2;

struct s_14435f3b0_0 *sub_14435f3b0(struct s_14435f3b0_0 *a1, struct s_14435f3b0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
