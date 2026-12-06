#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450f7570_16 s_140003fc0_33

struct s_141697cc0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697cc0_2) == 24, "");
struct s_141697cc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697cc0_32) == 16, "");
struct s_141697d30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697d30_32) == 24, "");
struct s_141697d30_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697d30_33) == 16, "");
struct s_141697d30_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697d30_34) == 16, "");

struct class_1466801c8;
struct s_141697cc0_2;
struct s_140003fc0_33;

extern const uint8_t g_1466801c8[];

struct s_1450f7570_16 *class_1461d1380__vf3(uint64_t a1, uint64_t a2, struct s_141697cc0_2 *a3);
void sub_141697d20(struct class_1466801c8 *a1, void *a2);

#ifdef __cplusplus
}
#endif
