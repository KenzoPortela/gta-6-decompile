#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175ad60_32 s_140051d40_34
#define s_14175ad60_33 s_1402772f0_35

struct s_14175ad60_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ad60_34) == 108, "");
struct s_14175adb0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1288];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175adb0_0) == 1304, "");

#define s_1402f0750_0 class_14633aab0
struct class_14633aab0;
struct s_14175adb0_0;

void class_1463ce850__vf81(uint64_t a1, void *a2);
void sub_14175adb0(struct s_14175adb0_0 *a1, uint32_t a2);
void sub_14175adf0(struct s_1402f0750_0 *a1);

#ifdef __cplusplus
}
#endif
