#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e3040_34 s_1400b2010_0
#define s_1451e3040_33 s_14018e5b0_0
#define s_1451e3040_35 s_1401a30f0_1
#define s_1451e3040_0 s_140324a60_0
#define s_1451e3040_32 s_1400ce2c0_32

struct s_1451e3040_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e3040_1) == 16, "");

struct s_140324a60_0;
struct s_1451e3040_1;

uint64_t sub_1451e3040(struct s_1451e3040_0 *a1, struct s_1451e3040_1 *a2);

#ifdef __cplusplus
}
#endif
