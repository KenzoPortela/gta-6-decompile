#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f1c00_34 s_140001830_35
#define s_1427f1c00_35 s_140150ab0_32
#define s_1427f1c00_36 s_140150ab0_32
#define s_1427f1c00_37 s_140014c60_34
#define s_1427f1c00_41 s_140001830_35
#define s_1427f1c00_42 s_140150ab0_32
#define s_1427f1c00_43 s_140150ab0_32
#define s_1427f1c00_44 s_140014c60_34

struct s_1427f1c00_0 {
    uint8_t _pad_0x0[3040];
    uint64_t f0xbe0_64;
    uint64_t f0xbe8_64;
    uint64_t f0xbf0_64;
    uint8_t _pad_0xbf8[16];
    uint64_t f0xc08_64;
    uint64_t f0xc10_64;
    uint64_t f0xc18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1c00_0) == 3104, "");
struct s_1427f1c00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1c00_32) == 32, "");
struct s_1427f1c00_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1c00_33) == 41, "");
struct s_1427f1c00_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1c00_38) == 24, "");
struct s_1427f1c00_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1c00_39) == 32, "");
struct s_1427f1c00_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1c00_40) == 41, "");
struct s_1427f1c00_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1c00_45) == 24, "");

struct s_1427f1c00_0;

struct s_1427f1c00_0 *sub_1427f1bc0(void *a1, uint32_t a2);
void sub_1427f1c00(struct s_1427f1c00_0 *a1);
struct s_1427f1c00_0 *sub_1427f1de0(struct s_1427f1c00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
