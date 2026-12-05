#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143322a80_0 s_14331e070_37
#define s_143322a80_1 s_14016c040_32
#define s_143322a80_33 s_140088aa0_34
#define s_143322a80_34 s_140001550_33
#define s_14331e070_37 s_140133020_3

struct s_143322a80_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143322a80_32) == 24, "");

struct s_140133020_3;
struct s_14016c040_32;

extern const uint8_t g_1463f81b8[];

struct s_143322a80_0 *sub_143322a80(struct s_143322a80_0 *a1, struct s_143322a80_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
