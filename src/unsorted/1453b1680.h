#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453b1680_32 s_140001550_32
#define s_1453b1680_33 s_140003a10_33
#define s_1453b1680_34 s_140740bc0_34
#define s_1453b1680_35 s_140003a10_33
#define s_1453b1680_36 s_140003a10_33
#define s_1453b1680_37 s_140003a10_33
#define s_1453b1680_38 s_140003a10_33
#define s_1453b1680_41 s_140003a10_33
#define s_1453b1680_42 s_140003a10_33
#define s_1453b1680_43 s_140003a10_33

struct s_1453b1680_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b1680_0) == 17, "");
struct s_1453b1680_39 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[82256];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b1680_39) == 82352, "");
struct s_1453b1680_40 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[63];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b1680_40) == 88, "");

struct class_1466228f0;
struct s_1453b1680_0;

struct s_1453b1680_0 *sub_1453b1680(struct s_1453b1680_0 *a1, struct class_1466228f0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
