#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205f0a0_0 s_1400016d0_33
#define s_14205f0a0_33 s_1400016d0_33
#define s_14205f0a0_37 s_14047fa70_0
#define s_14205f0a0_39 s_14048a690_36
#define s_14205f0a0_38 s_14048a690_40
#define s_14205f0a0_32 s_140001550_32
#define s_14205f0a0_35 s_14000bb40_32
#define s_14205f0a0_36 s_1401eaf20_33
#define s_14205f0a0_41 s_140003a10_33
#define s_14205f0a0_42 s_140003fc0_33
#define s_14205f0a0_43 s_140003a10_33
#define s_14205f0a0_44 s_140003a10_33
#define s_14205f0a0_45 s_1400dddc0_43
#define s_14205f0a0_47 s_140007340_32

struct s_14205f0a0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205f0a0_34) == 24, "");
struct s_14205f0a0_40 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[572];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205f0a0_40) == 840, "");
struct s_14205f0a0_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205f0a0_46) == 24, "");

struct s_1400016d0_33;

int32_t sub_14205f0a0(struct s_14205f0a0_0 *a1);

#ifdef __cplusplus
}
#endif
