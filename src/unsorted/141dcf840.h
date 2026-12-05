#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dcf840_32 s_1400016d0_33
#define s_141dcf840_1 s_1402529b0_3
#define s_141dcf840_0 s_14111dea0_0
#define s_141dcf840_33 s_140004220_32
#define s_141dcf840_35 s_1400095a0_32
#define s_141dcf840_38 s_140039400_35
#define s_141dcf840_39 s_1400095a0_32
#define s_141dcf840_43 s_1400095a0_32
#define s_141dcf840_44 s_140004220_32
#define s_141dcf840_45 s_1400095a0_32

struct s_141dcf840_34 {
    uint8_t _pad_0x0[708];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcf840_34) == 720, "");
struct s_141dcf840_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcf840_36) == 16, "");
struct s_141dcf840_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcf840_37) == 40, "");
struct s_141dcf840_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcf840_40) == 16, "");
struct s_141dcf840_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcf840_41) == 40, "");
struct s_141dcf840_42 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[63];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcf840_42) == 120, "");

struct s_14111dea0_0;
struct s_1402529b0_3;

int32_t sub_141dcf840(struct s_141dcf840_0 *a1, struct s_141dcf840_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
