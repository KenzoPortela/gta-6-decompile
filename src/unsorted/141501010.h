#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141501010_33 s_140001440_32
#define s_141501010_35 s_1401004e0_33
#define s_141501010_36 s_140164480_33
#define s_141501010_38 s_140d744c0_41
#define s_141501240_32 s_140001440_32
#define s_141501240_34 s_1401cc010_0
#define s_140d748f0_0 s_140683690_44
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34

struct s_141501010_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501010_32) == 40, "");
struct s_141501010_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501010_34) == 7864, "");
struct s_141501010_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501010_37) == 48, "");
struct s_141501240_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501240_33) == 7864, "");
#define s_141501010_39 class_146628a10

struct class_1466a5bc0;
struct s_140683690_44;
struct s_140051d40_34;

void sub_141501240(struct s_144ecff10_0 *a1, struct s_140d748f0_0 *a2);

#ifdef __cplusplus
}
#endif
