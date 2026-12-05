#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419bd170_0 s_14033e820_38
#define s_1419bd190_32 s_140001550_32
#define s_1419bd190_35 s_140234900_34
#define s_1419bd190_37 s_140003a10_33
#define s_1419bd190_38 s_140003a10_33

struct s_1419bd190_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[74];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bd190_0) == 83, "");
struct s_1419bd190_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bd190_33) == 136, "");
struct s_1419bd190_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bd190_34) == 64, "");
struct s_1419bd190_36 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[30];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bd190_36) == 207, "");

struct s_14033e820_38;
struct s_1419bd190_0;

void sub_1419bd170(struct s_1419bd170_0 *a1, uint8_t a2);
int8_t sub_1419bd190(struct s_1419bd190_0 *a1);

#ifdef __cplusplus
}
#endif
