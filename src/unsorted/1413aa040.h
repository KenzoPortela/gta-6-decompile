#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413aa040_0 s_140050480_34
#define s_1413aa040_1 s_140214d10_1
#define s_1413aa040_3 s_140426330_38
#define s_1413aa040_32 s_1411c3fa0_34
#define s_1413aa040_33 s_140014c20_0
#define s_1413aa040_34 s_1411c3fa0_34

struct s_1413aa040_35 {
    uint8_t _pad_0x0[1584];
    uint32_t f0x630_32;
    uint8_t _pad_0x634[4];
    uint64_t f0x638_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aa040_35) == 1600, "");

struct s_140050480_34;
struct s_140214d10_1;
struct s_140426330_38;

void sub_1413aa040(struct s_1413aa040_0 *a1, struct s_1413aa040_1 *a2, uint64_t a3, struct s_1413aa040_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
