#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14546a510_32 s_140003340_34
#define s_14546a510_33 s_140080c20_0

struct s_14546a510_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[21];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[2];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546a510_0) == 58, "");
struct s_14546a510_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546a510_34) == 24, "");
#define s_14546a510_1 class_1461ced80

struct s_14546a510_0;
#define s_14546a510_1 class_1461ced80
struct class_1461ced80;

void sub_14546a510(struct s_14546a510_0 *a1, struct s_14546a510_1 *a2);

#ifdef __cplusplus
}
#endif
