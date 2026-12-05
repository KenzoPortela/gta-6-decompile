#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bd6e10_32 s_1401004e0_33
#define s_145bd6e10_33 s_140004550_1
#define s_145bd6e10_34 s_140004550_1
#define s_145bd6e10_36 s_145bd6e10_35
#define s_145bd6e10_37 s_140004550_1

struct s_145bd6e10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd6e10_0) == 16, "");
struct s_145bd6e10_35 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd6e10_35) == 321, "");

struct s_145bd6e10_0;

uint128_t sub_145bd6e10(struct s_145bd6e10_0 *a1);

#ifdef __cplusplus
}
#endif
