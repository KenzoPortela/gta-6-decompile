#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d5f0d0_39 s_1400519f0_0
#define s_141d5f0d0_3 s_141cc0aa0_0
#define s_141d5f0d0_34 s_14000bb80_34
#define s_141d5f0d0_35 s_140001830_35
#define s_141d5f0d0_36 s_140095710_34
#define s_141d5f0d0_37 s_1402e61b0_35
#define s_141d5f0d0_38 s_1400b3550_77
#define s_141d5f0d0_42 s_1400019e0_34
#define s_141d5f0d0_43 s_1400095a0_32
#define s_141d5f0d0_44 s_140007210_32
#define s_141d5f0d0_45 s_140001440_32
#define s_141d5f0d0_46 s_140001440_34
#define s_141d5f0d0_49 s_140123730_33
#define s_141d5f0d0_51 s_1400dd220_37

struct s_141d5f0d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[625];
    uint8_t f0x281_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5f0d0_32) == 642, "");
struct s_141d5f0d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[316];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5f0d0_33) == 368, "");
struct s_141d5f0d0_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5f0d0_40) == 24, "");
struct s_141d5f0d0_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5f0d0_41) == 24, "");
struct s_141d5f0d0_47 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5f0d0_47) == 24, "");
struct s_141d5f0d0_48 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5f0d0_48) == 24, "");
struct s_141d5f0d0_50 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5f0d0_50) == 24, "");

struct s_141cc0aa0_0;

void sub_141d5f0d0(void *a1, void *a2, void *a3, struct s_141d5f0d0_3 *a4);

#ifdef __cplusplus
}
#endif
