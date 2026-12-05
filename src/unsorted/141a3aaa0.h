#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a3aaa0_0 s_140141730_0
#define s_141a3adb0_0 s_140141730_0
#define s_141a3adb0_32 s_140142f00_32
#define s_141a3aaa0_33 s_14000b830_32
#define s_141a3adb0_33 s_140142f80_1
#define s_141a3ae30_1 s_141a3adb0_33

struct s_141a3aaa0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[2];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[28];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[32];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3aaa0_32) == 240, "");
struct s_141a3aaa0_34 {
    uint8_t _pad_0x0[3840];
    uint64_t f0xf00_64;
    uint8_t _pad_0xf08[2];
    uint16_t f0xf0a_16;
    uint8_t _pad_0xf0c[4];
    uint32_t f0xf10_32;
    uint32_t f0xf14_32;
    uint64_t f0xf18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3aaa0_34) == 3872, "");
struct s_141a3aaa0_35 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[2];
    uint16_t f0xb2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3aaa0_35) == 180, "");
struct s_141a3ae30_0 {
    uint8_t _pad_0x0[6832];
    uint64_t f0x1ab0_64;
    uint8_t _pad_0x1ab8[120];
    uint32_t f0x1b30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3ae30_0) == 6964, "");

struct s_140141730_0;
struct s_140141730_0;
struct s_141a3ae30_0;
struct s_140142f80_1;

void sub_141a3aaa0(struct s_141a3aaa0_0 *a1);
void sub_141a3adb0(struct s_141a3adb0_0 *a1);
void sub_141a3ae30(struct s_141a3ae30_0 *a1, struct s_141a3ae30_1 *a2);

#ifdef __cplusplus
}
#endif
