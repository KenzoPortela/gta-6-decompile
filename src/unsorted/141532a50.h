#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141532a50_1 s_141431370_1
#define s_141532a50_32 s_140243b80_32
#define s_141532b00_1 s_14023db00_34
#define s_141532b00_2 s_140003730_35
#define s_141431370_1 s_1400262f0_0

struct s_141532b00_0 {
    uint8_t _pad_0x0[2980];
    uint32_t f0xba4_32;
    uint64_t f0xba8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532b00_0) == 2992, "");

struct s_1400262f0_0;
struct s_141532b00_0;
struct s_14023db00_34;
struct s_140003730_35;

int32_t sub_141532a50(uint32_t a1, struct s_141532a50_1 *a2);
uint64_t sub_141532b00(struct s_141532b00_0 *a1, struct s_141532b00_1 *a2, struct s_141532b00_2 *a3);

#ifdef __cplusplus
}
#endif
