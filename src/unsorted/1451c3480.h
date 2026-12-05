#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451c3480_0 s_1402feac0_0
#define s_1451c3480_32 s_1400095a0_32
#define s_1451c3480_34 s_14451f250_32
#define s_1451c3480_35 s_1400955c0_34
#define s_1451c3480_37 s_145012fc0_38

struct s_1451c3480_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[302];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451c3480_33) == 343, "");
struct s_1451c3480_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451c3480_36) == 40, "");

struct s_1402feac0_0;

extern const v256_t g_146622620;
extern const v256_t g_146622640;

void sub_1451c3480(struct s_1451c3480_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
