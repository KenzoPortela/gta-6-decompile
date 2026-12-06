#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141acff00_32 s_14001de10_33

struct s_141acfe70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acfe70_0) == 16, "");
struct s_141acfe70_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acfe70_32) == 12, "");
struct s_141acfe70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acfe70_33) == 24, "");
struct s_141acff00_0 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acff00_0) == 15160, "");

struct s_141acfe70_0;
struct s_141acff00_0;

int32_t sub_141acfe70(struct s_141acfe70_0 *a1);
int8_t sub_141acff00(struct s_141acff00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
