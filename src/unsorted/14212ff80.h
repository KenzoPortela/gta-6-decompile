#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212ff80_1 s_140004ce0_1
#define s_14212ff80_32 s_14001de10_33
#define s_14212ff80_34 s_14001de10_33
#define s_14212ff80_35 s_14001bfc0_32

struct s_14212ff80_0 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212ff80_0) == 15160, "");
struct s_14212ff80_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212ff80_33) == 15160, "");

struct class_1466998a0;
struct s_140004ce0_1;

int32_t sub_14212ff80(struct class_1466998a0 *a1, struct s_14212ff80_1 *a2, void *a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
