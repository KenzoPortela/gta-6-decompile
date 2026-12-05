#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14558dd90_34 s_142094a80_0
#define s_14558dd90_35 s_142094a80_0
#define s_14558dd90_36 s_142094a80_0
#define s_14558dd90_37 s_142094a80_0
#define s_14558dd90_3 s_140003fc0_0
#define s_14558dd90_32 s_1404691a0_36

struct s_14558dd90_0 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[124];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558dd90_0) == 784, "");
struct s_14558dd90_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558dd90_33) == 24, "");

struct s_14558dd90_0;
struct s_140003fc0_0;

void sub_14558dd90(struct s_14558dd90_0 *a1, void *a2, void *a3, struct s_14558dd90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
