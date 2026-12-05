#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435077f0_0 s_1400028d0_0
#define s_1435077f0_1 s_140005a50_0
#define s_1435077f0_32 s_140001440_34
#define s_1435077f0_33 s_140001440_34
#define s_1435077f0_34 s_1400095a0_32
#define s_1435077f0_37 s_140066dc0_40
#define s_1435077f0_38 s_140001440_34
#define s_1435077f0_39 s_1400095a0_32
#define s_1435077f0_42 s_140039400_35
#define s_1435077f0_43 s_1400095a0_32

struct s_1435077f0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435077f0_35) == 16, "");
struct s_1435077f0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435077f0_36) == 40, "");
struct s_1435077f0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435077f0_40) == 16, "");
struct s_1435077f0_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435077f0_41) == 40, "");
struct s_1435077f0_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435077f0_44) == 16, "");
struct s_1435077f0_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435077f0_45) == 40, "");
struct s_1435077f0_46 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[47];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[36];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435077f0_46) == 120, "");

struct s_1400028d0_0;
struct s_140005a50_0;

uint64_t sub_1435077f0(struct s_1435077f0_0 *a1, struct s_1435077f0_1 *a2);

#ifdef __cplusplus
}
#endif
