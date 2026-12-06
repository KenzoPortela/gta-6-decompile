#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14344d930_0 s_1400016d0_33
#define s_14344d930_32 s_140001550_32
#define s_14344d930_33 s_1400095a0_32
#define s_14344d930_34 s_1400095a0_32
#define s_14344d930_37 s_14010e990_37
#define s_14344d930_38 s_140003a10_33
#define s_14344d930_39 s_140003fc0_33
#define s_14344d930_40 s_140003a10_33

struct s_14344d930_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14344d930_35) == 16, "");
struct s_14344d930_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14344d930_36) == 40, "");

struct s_1400016d0_33;

extern const uint8_t g_1464050a0[];

uint64_t sub_14344d930(struct s_14344d930_0 *a1);

#ifdef __cplusplus
}
#endif
